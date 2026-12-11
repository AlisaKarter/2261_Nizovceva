#include <iostream>
#include <vector>
#include <algorithm>
#include "box.hpp"
#include "extbox.hpp"
int main() {
    std::vector<box*> boxes = {new box(10, 8, 3), new box(1, 1, 1), new box(20, 10 ,5), new box(8, 16, 16),
    new extbox(10, 10, 5, 1), new extbox(30, 18, 8, 3), new extbox(10, 10, 10, 2), new extbox(8, 8, 8, 3)};
    std::sort(boxes.begin(), boxes.end(), [](box *a, box *b){
                                                return a->volume() < b->volume();
    });

    for(auto b: boxes){
        b->print();
        std::cout << "volume = " << b->volume() << std::endl;
        std::cout << "-------------------" << std::endl;
    }
    for(auto b: boxes){
        delete b;
    }
    boxes.clear();
    return 0;
}
