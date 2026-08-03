#include "Vor_gate.h"
#include "verilated.h"
#include "verilated_vcd_c.h"

int main(int argc, char **argv)
{
    Verilated::commandArgs(argc, argv);

    Vor_gate *top = new Vor_gate;

    Verilated::traceEverOn(true);
    VerilatedVcdC *tfp = new VerilatedVcdC;
    top->trace(tfp, 99);
    tfp->open("wave.vcd");

    int time = 0;

    // Test 1 : 0 OR 0
    top->a = 0;
    top->b = 0;
    top->eval();
    tfp->dump(time);
    time+=10;
    printf("A=%d B=%d Y=%d\n", top->a, top->b, top->y);

    // Test 2 : 0 OR 1
    top->a = 0;
    top->b = 1;
    top->eval();
    tfp->dump(time);
     time+=10;
    printf("A=%d B=%d Y=%d\n", top->a, top->b, top->y);

    // Test 3 : 1 OR 0
    top->a = 1;
    top->b = 0;
    top->eval();
    tfp->dump(time);
     time+=10;
    printf("A=%d B=%d Y=%d\n", top->a, top->b, top->y);

    // Test 4 : 1 OR 1
    top->a = 1;
    top->b = 1;
    top->eval();
    tfp->dump(time);
        time+=10;
    printf("A=%d B=%d Y=%d\n", top->a, top->b, top->y);

    tfp->close();
    delete top;
    delete tfp;

    return 0;
}