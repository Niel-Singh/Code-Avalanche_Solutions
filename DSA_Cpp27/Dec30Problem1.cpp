#include <iostream>
int main() {
    long long n;
    if (!(std::cin >> n)) {
        return 0;
    }
    std::cout << n;
    while (n != 1) {
        if (n % 2 == 0) {
            n /= 2;
        } else {
            n = 3 * n + 1;
        }
        std::cout << ' ' << n;
    }
    return 0;
}