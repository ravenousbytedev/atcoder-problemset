#include <algorithm>
#include <ios>
#include <iostream>
#include <print>
#include <ranges>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int n, m;
    std::cin >> n >> m;
    std::vector<std::vector<unsigned int>> a(n + 1);
    unsigned int ai, bi;
    while (m-- > 0) {
        std::cin >> ai >> bi;
        a[ai].push_back(bi);
        a[bi].push_back(ai);
    }
    for (unsigned int i = 1; i <= n; ++i) {
        std::print("{} ", a[i].size());
        std::ranges::sort(a[i]);
        for (unsigned int aidi : a[i]) {
            std::print("{} ", aidi);
        }
        std::println();
    }
    return 0;
}
