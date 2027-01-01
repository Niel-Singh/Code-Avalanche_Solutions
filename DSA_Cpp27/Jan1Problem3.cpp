#include <iostream>
#include <vector>

int main() {
    int t, n;
    std::cin >> t;
    for (int j = 0; j < t; j++) {
        std::cin >> n;
        std::vector<int> arr(n);
        std::vector<int> copy(n);
        for (int i = 0; i < n; i++) {
            std::cin >> arr[i];
        }
        int left = 0, right = n - 1;
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                copy[i] = arr[left++];
            } else {
                copy[i] = arr[right--];
            }
        }
        for (int i = 0; i < n; i++) {
            std::cout << copy[i] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}