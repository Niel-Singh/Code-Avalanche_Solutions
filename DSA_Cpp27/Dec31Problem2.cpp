#include <iostream>
#include <string>
int main() {
    int ones=0, zeroes=0;
    std::string code;
    std::cin >> code;
    for (int i=0; i < code.length(); i++){
        if (code[i] == '1'){
            zeroes = 0;
            ones++;
        }else if (code[i] == '0'){
            ones = 0;
            zeroes++;
        }
        if (ones == 7 || zeroes == 7){
            std::cout << "YES";
            return 0;
        }
    }
    std::cout << "NO";
    return 0;
}