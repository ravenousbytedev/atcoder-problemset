#include <ios>
#include <iostream>
#include <print>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    double a, b;
    std::cin >> a >> b;
    a *= 2.54;
    std::println("{}", a > b ? "A" : "B");
    return 0;
}
