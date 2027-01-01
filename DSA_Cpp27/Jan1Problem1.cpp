#include <iostream>
#include <string>
#include <array>
#include <cctype>
int main() {
    int n;
    std::string s;
    if (!(std::cin >> n >> s)) {
        return 0;
    }
    std::array<bool, 26> seen{};
    int count = 0;
    for (unsigned char ch : s) {
        char lower = static_cast<char>(std::tolower(ch));
        if (lower >= 'a' && lower <= 'z') {
            int idx = lower - 'a';
            if (!seen[idx]) {
                seen[idx] = true;
                ++count;
            }
        }
    }
    std::cout << (count == 26 ? "YES" : "NO") << '\n';
    return 0;
}