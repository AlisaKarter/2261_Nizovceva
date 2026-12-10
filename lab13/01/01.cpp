#include <iostream>
#include "box.hpp"
int main() {
    box a(10, 6, 3);
    a.addr();
    a.print();
    std::cout<< "Volume = " << a.volume() << std::endl;
    return 0;
}
