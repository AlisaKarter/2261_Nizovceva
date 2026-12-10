#include <iostream>
#include "box.hpp"
#include "extbox.hpp"
int main() {
    box a(10,6,5);
    extbox b(10,6,5,1);
    box *x = new box(10,6,5);
    box *y = new extbox(10,6,5,1);
    std::cout << "a volume = " << a.volume() << std::endl;
    std::cout << "b volume = " << b.volume() << std::endl;
    std::cout << "x volume = " << x->volume() << std::endl;
    std::cout << "y volume = " << y->volume() << std::endl;
    delete x;
    delete y;
    return 0;
}
