#include <iostream>
#include <string>
#include <complex>

template <typename T>

T _min(const T &a, const T &b){
    if(a <= b){
        return a;
    }
    else{
        return b;
    }    	
}

int main() {
    int a = -5, b = 8;
    double f = -2.8, q = -4.3;
    std::string s = "hello", t = "goodbye";
    std::complex c = {3.0, -2.0}, d = {-2.0, 3.0};

    std::cout << _min(a, b) << std::endl;
    std::cout << _min(f, q) << std::endl;
    std::cout << _min(s, t) << std::endl;
    //std::cout << _min(a, f) << std::endl;
    return 0;
}
