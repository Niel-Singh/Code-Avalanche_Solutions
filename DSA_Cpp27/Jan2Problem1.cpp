#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int s;
        cin >> s;
        vector<int> nums(s);
        for (int j = 0; j < s; j++) {
            cin >> nums[j];
        }
        if (s == 0) {
            cout << 0 << "\n";
            continue;
        }
        int max_val = *max_element(nums.begin(), nums.end());
        int min_val = *min_element(nums.begin(), nums.end());
        cout << (max_val - min_val) << "\n";
    }
    return 0;
}