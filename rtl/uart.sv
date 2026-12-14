`timescale 1ns/1ps
module uart #(
  parameter int CLK_HZ = 50_000_000,
  parameter int BAUD_RATE = 115_200
)(
  input  logic       clk,
  input  logic       rst_n,
  input  logic [7:0] tx_data,
  input  logic       tx_valid,
  output logic       tx_ready,
  output logic       tx,
  input  logic       rx,
  output logic [7:0] rx_data,
  output logic       rx_valid,
  output logic       framing_error
);
  uart_tx #(.CLK_HZ(CLK_HZ), .BAUD_RATE(BAUD_RATE)) transmitter (
    .clk(clk), .rst_n(rst_n), .tx_data(tx_data),
    .tx_valid(tx_valid), .tx_ready(tx_ready), .tx(tx)
  );
  uart_rx #(.CLK_HZ(CLK_HZ), .BAUD_RATE(BAUD_RATE)) receiver (
    .clk(clk), .rst_n(rst_n), .rx(rx), .rx_data(rx_data),
    .rx_valid(rx_valid), .framing_error(framing_error)
  );
endmodule
