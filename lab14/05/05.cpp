#include <iostream>
#include <fstream>
#include <vector>
#include <tuple>
#include <string>
#include <algorithm>

int main() {
    std::ifstream in("input.txt");
    std::ofstream out("output.txt");

    int n;
    in >> n;
    in.ignore();

    std::vector<std::tuple<std::string, int, int, int>> cars;

    for (int i = 0; i < n; i++) {
        std::string brand;
        int year, mileage, price;
        std::getline(in, brand);
        in >> year >> mileage >> price;
        in.ignore();
        cars.push_back(std::make_tuple(brand, year, mileage, price));
    }

    std::sort(cars.begin(), cars.end(), [](const auto& a, const auto& b) {
        return std::get<3>(a) < std::get<3>(b);
    });

    out << n << std::endl;
    for (const auto& car : cars) {
        out << std::get<0>(car) << std::endl;
        out << std::get<1>(car) << " " << std::get<2>(car) << " " << std::get<3>(car) << std::endl;
    }

    return 0;
}
