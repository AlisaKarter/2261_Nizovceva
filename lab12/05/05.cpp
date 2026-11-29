#include <iostream>
#include "box.cpp"
using namespace std;

int main() {
    box *x = new box(10, 6, 3);
    box *y = new box(8, 8, 8);

    std::cout << "x: volume = " << x->V() << ", surface = " << x->S() << std::endl;
    std::cout << "y: volume = " << y->V() << ", surface = " << y->S() << std::endl;
    std::cout << "x = " << x << ", y = " << y << std::endl;

    x = y;

    std::cout << "After x = y" << std::endl;
    std::cout << "x: volume = " << x->V() << ", surface = " << x->S() << std::endl;
    std::cout << "y: volume = " << y->V() << ", surface = " << y->S() << std::endl;
    std::cout << "x = " << x << ", y = " << y << std::endl;

    box *a = new box(10, 6, 3);
    box *b = new box(8, 8, 8);

    std::cout << "a: volume = " << a->V() << ", surface = " << a->S() << std::endl;
    std::cout << "b: volume = " << b->V() << ", surface = " << b->S() << std::endl;
    std::cout << "a = " << a << ", b = " << b << std::endl;

    *a = *b;

    std::cout << "After *a = *b" << std::endl;
    std::cout << "a: volume = " << a->V() << ", surface = " << a->S() << std::endl;
    std::cout << "b: volume = " << b->V() << ", surface = " << b->S() << std::endl;
    std::cout << "a = " << a << ", b = " << b << std::endl;

    delete x;
    delete a;
    delete b;

    return 0;
}
