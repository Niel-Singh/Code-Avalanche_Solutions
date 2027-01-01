#include <iostream>
int main(){
    int n=0;
    std::cin >> n;
    for(int i=0; i<n; i++){
        int s=0, spend, total=0;
        std::cin >> s;
        while(s>=10){
            spend = s - s%10;
            s = s/10 + s%10;
            total += spend;
        }
        total += s;
        std::cout << total << std::endl;
    }
    return 0;
}