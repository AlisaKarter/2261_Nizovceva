#include <iostream>
#include "box.hpp"
#include "extbox.hpp"
int main() {
    box a(10,6,3);
    extbox b(10,6,5,1);
    box *x = new box(10,6,5);
    extbox *y = new extbox(10,6,5,1);
    std::cout<< "&a = " << &a << std::endl;
    a.addr();
    std::cout<< "&b = " << &b << std::endl;
    b.addr();
    std::cout<< "x = " << x << std::endl;
    x->addr();
    std::cout<< "y = " << y << std::endl;
    y->addr();
    delete x;
    delete y;
    return 0;
}
