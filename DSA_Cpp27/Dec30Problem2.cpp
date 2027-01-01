#include <iostream>
int main() {
    int n;
    std::cin >> n;
    int height = 0, level = 1, need_for_level = 0;
    while (true) {
        need_for_level = need_for_level + level;
        if (n < need_for_level) {
            break;
        }
        n = n - need_for_level;
        height = height + 1;
        level = level + 1;
    }
    std::cout << height << '\n';
    return 0;
}