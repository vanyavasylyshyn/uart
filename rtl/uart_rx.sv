module uart_rx #(
  parameter int CLK_HZ = 50_000_000,
  parameter int BAUD_RATE = 115_200
)(
  input  logic       clk,
  input  logic       rst_n,
  input  logic       rx,
  output logic [7:0] rx_data,
  output logic       rx_valid,
  output logic       framing_error
);
  localparam int CLKS_PER_BIT = (CLK_HZ + BAUD_RATE/2) / BAUD_RATE;
  localparam int COUNT_W = $clog2(CLKS_PER_BIT);
  localparam logic [COUNT_W-1:0] LAST = COUNT_W'(CLKS_PER_BIT-1);
  localparam logic [COUNT_W-1:0] HALF = COUNT_W'(CLKS_PER_BIT/2-1);

  typedef enum logic [2:0] {IDLE, START, DATA, STOP, WAIT_HIGH} state_t;
  state_t state;
  logic [COUNT_W-1:0] count;
  logic [2:0] bit_index;
  logic [7:0] data_buffer;
  (* ASYNC_REG = "TRUE" *) logic rx_meta, rx_sync;

  always_ff @(posedge clk) begin
    if (!rst_n) begin
      rx_meta <= 1'b1;
      rx_sync <= 1'b1;
    end else begin
      rx_meta <= rx;
      rx_sync <= rx_meta;
    end
  end

  always_ff @(posedge clk) begin
    if (!rst_n) begin
      state <= IDLE;
      count <= '0;
      bit_index <= '0;
      data_buffer <= '0;
      rx_data <= '0;
      rx_valid <= 1'b0;
      framing_error <= 1'b0;
    end else begin
      rx_valid <= 1'b0;
      framing_error <= 1'b0;

      case (state)
        IDLE: begin
          count <= '0;
          bit_index <= '0;
          if (!rx_sync) state <= START;
        end

        START: begin
          if (count == HALF) begin
            count <= '0;
            if (!rx_sync) state <= DATA;
            else state <= IDLE;
          end else count <= count + 1'b1;
        end

        DATA: begin
          if (count == LAST) begin
            count <= '0;
            data_buffer[bit_index] <= rx_sync;

            if (bit_index == 3'd7) state <= STOP;
            else bit_index <= bit_index + 3'd1;
          end else count <= count + 1'b1;
        end

        STOP: begin
          if (count == LAST) begin
            count <= '0;

            if (rx_sync) begin
              rx_data <= data_buffer;
              rx_valid <= 1'b1;
              state <= IDLE;
            end else begin
              framing_error <= 1'b1;
              state <= WAIT_HIGH;
            end
          end else count <= count + 1'b1;
        end

        WAIT_HIGH: begin
          if (rx_sync) state <= IDLE;
        end
        default: state <= IDLE;
      endcase
    end
  end
endmodule