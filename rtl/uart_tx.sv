module uart_tx #(
  parameter int CLK_HZ = 50_000_000,
  parameter int BAUD_RATE = 115_200
) (
  input logic       clk,
  input logic       rst_n,
  input logic [7:0] tx_data,
  input logic       tx_valid,
  output logic      tx_ready,
  output logic      tx
);
  localparam int CLKS_PER_BIT = (CLK_HZ + BAUD_RATE / 2) / BAUD_RATE;
  localparam int COUNT_W = $clog2(CLKS_PER_BIT);
  localparam logic [COUNT_W-1:0] LAST = COUNT_W'(CLKS_PER_BIT-1);

  typedef enum logic [1:0] { IDLE, START, DATA, STOP} state_t;
  state_t state;

  logic [COUNT_W-1:0] count;
  logic [2:0] bit_index;
  logic [7:0] data_latched;

  assign tx_ready = (state == IDLE);

  always_ff @(posedge clk) begin
    if (!rst_n) begin
      state <= IDLE;
      count <= '0;
      bit_index <= '0;
      data_latched <= '0;
      tx <= 1'b1;
    end else begin
      case(state)
        IDLE: begin
          tx <= 1'b1;
          count <= '0;
          bit_index <='0;

          if(tx_valid) begin
            data_latched <= tx_data;
            tx <= 1'b0;
            state <= START;
          end
        end

        START: begin
          if (count == LAST) begin
            count <= '0;
            tx <= data_latched[0];
            state <= DATA;
          end
        end

        DATA: begin
          if (count == LAST) begin
            count <= '0;
            if (bit_index == 3'd7) begin
              tx <= 1'b1;
              state <= STOP;
            end else begin
              bit_index <= bit_index + 3'd1;
              tx <= data_latched[bit_index + 3'd1];
            end
          end else count <= count + 1'b1;
        end

        STOP: begin
          if (count == LAST) begin
            count <= '0;
            state <= IDLE;
          end else count <= count + 1'b1;
        end

        default: begin
          state <= IDLE;
          tx <= 1'b1;
        end
      endcase
    end
  end

endmodule
