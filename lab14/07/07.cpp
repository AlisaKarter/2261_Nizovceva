#include <iostream>
//f1
constexpr __attribute__((always_inline))
auto ipow_constexpr(auto x, int N) {
    if (N == 1)
        return x;
    else if (N % 2 == 0)
        return ipow_constexpr(x*x, N/2);
    else
        return ipow_constexpr(x*x, N/2) * x;
}

//f2
template <typename T>
constexpr inline T ipow_runtime(int N, T x) {
    if (N == 1)
        return x;
    else if (N % 2 == 0)
        return ipow_runtime(N/2, x*x);
    else
        return ipow_runtime(N/2, x*x) * x;
}

int main() {
    // f1
    constexpr auto result1 = ipow_constexpr(2.0, 10);
    std::cout << "2^10 = " << result1 << std::endl;  // 1024

    // f2
    int n = 10;
    auto result2 = ipow_runtime(n, 2.0);
    std::cout << "2^10 = " << result2 << std::endl;  // 1024

    // f2
    for (int i = 1; i <= 5; i++) {
        std::cout << "3^" << i << " = " << ipow_runtime(i, 3.0) << std::endl; // 3^1 - 3^5
    }

    return 0;
}
