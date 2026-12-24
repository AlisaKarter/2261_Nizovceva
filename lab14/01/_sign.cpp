#include <iostream>
#include <string>
#include <complex>

template <typename T>
int _sign(const T &a){
    if(a < T()){
         return -1;
    }
    else if(T() < a){
        return 1;
    }
    else{
        return 0;
    }
}

int main() {
    int a = -5, b = 8;
    double f = -2.8, q = -4.3;
    std::string s = "hello", t = "goodbye";
    std::complex c = {3.0, -2.0}, d = {-2.0, 3.0};

    std::cout << _sign(a) << std::endl;
    std::cout << _sign(f) << std::endl;
    std::cout << _sign(s) << std::endl;
    return 0;
}
