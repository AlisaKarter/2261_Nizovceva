#include "extbox.hpp"
#include "contents.hpp"

class package : public extbox, public contents {
public:
    package(double _length, double _widht, double _height,
            double _thickness, int _price, bool _fragility) :
        extbox(_length, _widht, _height, _thickness),
        contents(_price, _fragility) {
    }
    double delivery_price() override {
        double volume = extbox::volume();
        double base_price = contents::delivery_price();
        return base_price + volume * 0.01;
    }
    void addr() {
        extbox::addr();
        contents::addr();
    }
};
