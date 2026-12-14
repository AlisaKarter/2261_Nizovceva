#include <iostream>
#include "box.hpp"
#include "extbox.hpp"
#include "contents.hpp"
#include "package.hpp"

int main() {
    package pkg_stack(10, 8, 5, 1, 100, true);
    std::cout << "&pkg_stack = " << &pkg_stack << " size = " << sizeof(pkg_stack) << std::endl;
    pkg_stack.addr();
    std::cout << "delivery_price = " << pkg_stack.delivery_price() << std::endl;

    std::cout << std::endl;

    package *pkg_heap = new package(10, 8, 5, 1, 100, true);
    std::cout << "pkg_heap = " << pkg_heap << " size = " << sizeof(*pkg_heap) << std::endl;
    pkg_heap->addr();
    std::cout << "delivery_price = " << pkg_heap->delivery_price() << std::endl;

    std::cout << std::endl;

    box *p_box = pkg_heap;
    extbox *p_extbox = pkg_heap;
    contents *p_contents = pkg_heap;

    std::cout << "box* = " << p_box << std::endl;
    std::cout << "extbox* = " << p_extbox << std::endl;
    std::cout << "contents* = " << p_contents << std::endl;

    delete pkg_heap;
    return 0;
}
