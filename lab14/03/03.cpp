#include <iostream>
#include <tuple>
	
int main() {
    std::tuple<int, int, double, double> t = {1, 2, 3.5, 4.5};
    auto [a, b, c, d] = t;
    std::cout << a << b << c << d << std::endl;
    return 0;
}
