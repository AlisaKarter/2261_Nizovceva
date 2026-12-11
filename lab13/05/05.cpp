#include <iostream>
#include "box.hpp"
#include "extbox.hpp"
int main() {
    box a(10,6,5);
    extbox b(10,6,5,1);
    box *x = new box(10,6,5);
    box *y = new extbox(10,6,5,1);
    std::cout << "&a = " << &a << " object size = " << sizeof(a) << std::endl;
    a.addr();
    std::cout << "&b = " << &b << " object size = " << sizeof(b) << std::endl;
    b.addr();
    std::cout << "box->volume() = " << b.box::volume() << std::endl;
    std::cout << "extbox->volume() = " << b.extbox::volume() << std::endl;
    return 0;
}
