#include <ios>
#include <iostream>
#include <print>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    double a, b;
    std::cin >> a >> b;
    if (2 * a <= b) {
        std::println("-1");
    } else {
        double satisfaction = 0;
        unsigned int count = 0;
        while (satisfaction < b) {
            satisfaction += a;
            a /= 2;
            ++count;
        }
        std::println("{}", count);
    }
    return 0;
}
