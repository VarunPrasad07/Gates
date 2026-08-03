#include "Vand_gate.h"
#include "verilated.h"
#include <iostream>
int main(int argc, char **argv)
{
    Verilated::commandArgs(argc, argv);
    Vand_gate* top = new Vand_gate;
    std::cout << "A B | Y\n";
    std::cout << "---------\n";
    for (int a = 0; a <= 1; a++)
    {
        for (int b = 0; b <= 1; b++)
        {
            top->A = a;
            top->B = b;
            top->eval();
            std::cout << a << " " << b << " | "
                      << (int)top->Y << std::endl;
        }
    }
    delete top;
    return 0;
}