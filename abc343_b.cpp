#include <array>
#include <bitset>
#include <ios>
#include <iostream>
#include <print>

constexpr unsigned int n_max = 100;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int n;
    std::cin >> n;
    std::array<std::bitset<n_max + 1>, n_max + 1> a;
    unsigned int aij;
    for (unsigned int i = 1; i <= n; ++i) {
        for (unsigned int j = 1; j <= n; ++j) {
            std::cin >> aij;
            a[i][j] = aij;
        }
    }
    for (unsigned int j = 1; j <= n; ++j) {
        for (unsigned int i = 1; i <= n; ++i) {
            if (a[i][j]) {
                std::print("{} ", i);
            }
        }
        std::println();
    }
    return 0;
}
