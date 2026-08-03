module tb_xor_gate;

    // Testbench signals
    logic a, b;
    logic y;

    // DUT (Device Under Test)
    xor_gate dut (
        .a(a),
        .b(b),
        .y(y)
    );

    // Apply test vectors
  initial begin
    $dumpfile("wave.vcd");
    $dumpvars(0, tb_xor_gate);

    $display("Time\tA\tB\tY");
    $monitor("%0t\t%b\t%b\t%b", $time, a, b, y);

    a = 0; b = 0; #10;
    a = 0; b = 1; #10;
    a = 1; b = 0; #10;
    a = 1; b = 1; #10;

    $finish;
end

endmodule