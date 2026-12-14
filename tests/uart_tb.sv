`timescale 1ns/1ps
module uart_tb (
  input  logic clk,
  input  logic rst_n,
  input  logic [7:0] tx_data,
  input  logic tx_valid,
  output logic tx_ready,
  output logic tx,
  input  logic rx_serial,
  input  logic loopback,
  output logic [7:0] rx_data,
  output logic rx_valid,
  output logic framing_error
);
  logic rx_selected;
  assign rx_selected = loopback ? tx : rx_serial;
  uart dut (
    .clk(clk), .rst_n(rst_n), .tx_data(tx_data),
    .tx_valid(tx_valid), .tx_ready(tx_ready), .tx(tx),
    .rx(rx_selected), .rx_data(rx_data), .rx_valid(rx_valid),
    .framing_error(framing_error)
  );
endmodule
