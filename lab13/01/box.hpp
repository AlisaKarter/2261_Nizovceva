#include <iostream>
class box {
private:
    double length;
    double widht;
    double height;
public:
    box(double _length, double _widht, double _height) :
        length(_length), widht(_widht), height(_height) {
    }
    double volume();
    void addr();
    void print();
};
double box::volume() {
    return length * widht * height;
}
void box::addr() {
    std::cout << "Length = " << &length << std::endl;
    std::cout << "Widht = " << &widht << std::endl;
    std::cout << "Height = " << &height << std::endl;
}
void box::print() {
    std::cout << "Length = " << length << std::endl;
    std::cout << "Widht = " << widht << std::endl;
    std::cout << "Height = " << height << std::endl;
}
