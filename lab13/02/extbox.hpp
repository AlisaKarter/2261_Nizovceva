#include "box.hpp"
class extbox : public box {
private:
    double thickness;
public:
    extbox(double _length, double _widht, double _height, double _thickness) :
        box(_length, _widht, _height), thickness(_thickness) {
    }
    double volume();
    void addr();
    void print();
};
double extbox::volume() {
    return (length - 2 * thickness) * (widht - 2 * thickness) * (height - 2 * thickness);
}
void extbox::addr() {
    box::addr();
    std::cout << "Thickness = " << &thickness << std::endl;
}
void extbox::print() {
    box::print();
    std::cout << "Thickness = " << thickness << std::endl;
}
