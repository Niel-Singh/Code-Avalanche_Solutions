#include <iostream>
#include <vector>
int main(){
    int n, count = 1, temp=1;
    std::cin >> n;
    std::vector<int> a(n);
    for(int i=0; i<n; i++){
        std::cin >> a[i];
    }
    for(int i=0; i<n; i++){
        if((i+1<n) && (a[i+1]>=a[i])){
            ++count;
        }else{
            count=1;
        }
        if (count>temp){
            temp = count;
        }
    }
    std::cout << temp;
    return 0;
}