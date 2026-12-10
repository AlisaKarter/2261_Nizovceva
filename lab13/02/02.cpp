#include <iostream>
#include "box.hpp"
#include "extbox.hpp"
int main() {
    extbox a(10, 8, 5, 1);
    a.addr();
    a.print();
    std::cout<< "Volume = " << a.volume() << std::endl;
    return 0;
}
