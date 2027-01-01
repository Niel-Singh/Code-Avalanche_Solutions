#include <iostream>
#include <string>
#include <vector>
int main() {
    int n;
    std::cin >> n;
    std::vector<std::string> arr(n);
    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
    }
    for (int i = 0; i < n; i++) {
        if (arr[i].length() > 10) {
            std::cout << arr[i][0]
                      << (arr[i].length() - 2)
                      << arr[i][arr[i].length() - 1]
                      << '\n';
        } else {
            std::cout << arr[i] << '\n';
        }
    }
}