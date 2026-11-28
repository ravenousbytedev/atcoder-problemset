#include <ios>
#include <iostream>
#include <print>
#include <set>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int n, m;
    std::cin >> n >> m;
    std::set<unsigned int> players;
    unsigned int ai, xi, yi;
    while (n-- > 0) {
        std::cin >> ai;
        players.insert(ai);
    }
    while (m-- > 0) {
        std::cin >> xi >> yi;
        players.erase(xi);
        players.insert(yi);
    }
    for (unsigned int player : players) {
        std::print("{} ", player);
    }
    std::println();
    return 0;
}
