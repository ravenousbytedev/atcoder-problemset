#include <ios>
#include <iostream>
#include <print>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int n;
    std::cin >> n >> std::ws;
    while (n-- > 0) {
        switch (std::cin.get()) {
        case 'A':
            std::print("Alpha ");
            break;
        case 'B':
            std::print("Bravo ");
            break;
        case 'C':
            std::print("Charlie ");
        }
    }
    std::println();
    return 0;
}
