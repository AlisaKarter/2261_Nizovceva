#include <iostream>

class contents {
private:
    int price;
    bool fragility;
public:
    contents(int _price, bool _fragility) :
        price(_price), fragility(_fragility) {
    }
    virtual double delivery_price();
    virtual void addr();
};

double contents::delivery_price() {
    return 0;
}

void contents::addr() {
    std::cout << "Price = " << &price << std::endl;
    std::cout << "Fragility = " << &fragility << std::endl;
}
