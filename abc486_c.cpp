#include <ios>
#include <iostream>
#include <print>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int n, k;
    std::cin >> n >> k;
    std::string s;
    std::cin >> s;
    unsigned int op_count = 0;
    for (unsigned int i = 0; i < n; ++i) {
        if (s[i] == '.') {
            continue;
        }
        for (unsigned int j = i; j < n; j += k) {
            if (s[j] == '.') {
                break;
            }
            s[j] = '.';
        }
        ++op_count;
    }
    std::println("{}", op_count);
    return 0;
}
