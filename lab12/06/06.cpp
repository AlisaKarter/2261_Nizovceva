#include <iostream>
#include "rational.cpp"
using namespace std;

int main() {
    rational r1;
    std::cout << "r1: ";
    r1.print();
    std::cout << std::endl;

    rational r2 = 3;
    std::cout << "r2 = 3: ";
    r2.print();
    std::cout << std::endl;

    rational r3(-2, 3);
    std::cout << "r3(-2, 3): ";
    r3.print();
    std::cout << std::endl;

    rational r4 = r3;
    std::cout << "r4 = r3: ";
    r4.print();
    std::cout << std::endl;

    return 0;
}
