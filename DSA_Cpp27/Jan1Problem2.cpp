#include <iostream>
#include <vector>
int main() {
    int n;
    std::cin >> n;
    std::vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
    }
    int min_H = arr[0], max_H = arr[0];
    int min_c = 0, max_c = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] <= min_H) {
            min_H = arr[i];
            min_c = i;
        }
        if (arr[i] > max_H) {
            max_H = arr[i];
            max_c = i;
        }
    }
    int ans = max_c + (n - 1 - min_c) - (max_c > min_c ? 1 : 0);
    std::cout << ans << std::endl;
}