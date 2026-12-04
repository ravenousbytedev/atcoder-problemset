#include <array>
#include <ios>
#include <iostream>
#include <print>

constexpr unsigned int n_max = 50;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int n, m;
    std::cin >> n >> m;
    std::array<unsigned int, n_max + 1> roads_connected_to_city {};
    unsigned int ai, bi;
    while (m-- > 0) {
        std::cin >> ai >> bi;
        ++roads_connected_to_city[ai];
        ++roads_connected_to_city[bi];
    }
    for (unsigned int i = 1; i <= n; ++i) {
        std::println("{}", roads_connected_to_city[i]);
    }
    return 0;
}
