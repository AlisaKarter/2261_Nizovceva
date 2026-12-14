#include <iostream>
#include <vector>
#include "package.hpp"

int main() {
    std::vector<box*> boxes;

    box *b1 = new box(10, 6, 3);
    box *b2 = new box(8, 8, 8);
    extbox *eb1 = new extbox(10, 8, 5, 1);
    extbox *eb2 = new extbox(12, 10, 6, 2);
    package *p1 = new package(10, 8, 5, 1, 100.0, true);
    package *p2 = new package(15, 12, 8, 1.5, 200.0, false);

    boxes.push_back(b1);
    boxes.push_back(b2);
    boxes.push_back(eb1);
    boxes.push_back(eb2);
    boxes.push_back(p1);
    boxes.push_back(p2);

    int box_count = 0;
    int extbox_count = 0;
    int package_count = 0;

    for (box* b : boxes) {
        if (dynamic_cast<package*>(b)) {
            package_count++;
        } else if (dynamic_cast<extbox*>(b)) {
            extbox_count++;
        } else {
            box_count++;
        }
    }

    std::cout << "How many objs:" << std::endl;
    std::cout << "box: " << box_count << std::endl;
    std::cout << "extbox: " << extbox_count << std::endl;
    std::cout << "package: " << package_count << std::endl;

    for (box* b : boxes) {
        delete b;
    }

    return 0;
}
