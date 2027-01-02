#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    if (!(cin >> s) || s.empty()) {
        cout << "NO SOLUTION\n";
        return 0;
    }
    int freq[26] = {0};
    for (int i = 0; i < (int)s.size(); i++) {
        freq[s[i] - 'A']++;
    }
    int oddCount = 0;
    int oddIdx = -1;
    for (int i = 0; i < 26; i++) {
        if (freq[i] % 2 != 0) {
            oddCount++;
            oddIdx = i;
        }
    }
    if (oddCount > 1) {
        cout << "NO SOLUTION\n";
        return 0;
    }
    string half = "";
    for (int i = 0; i < 26; i++) {
        half.append(freq[i] / 2, 'A' + i);
    }
    string mid = (oddIdx != -1) ? string(1, 'A' + oddIdx) : "";
    cout << half << mid;
    for (int i = (int)half.size() - 1; i >= 0; i--) {
        cout << half[i];
    }
    cout << "\n";
    return 0;
}