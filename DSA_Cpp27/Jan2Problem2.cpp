#include <iostream>
#include <vector>
int main(){
    int n, count =1, max_val =1;
    std::cin >> n;
    std::vector<int> arr(n);
    for(int i=0; i<n; i++){
        std::cin >> arr[i];
    }
    for(int i=1; i<n; i++){
        if (arr[i] > arr[i-1]){
            count++;
        }else{
            count =1;
        }
        max_val = std::max(max_val, count);
    }
    std::cout << max_val << std::endl;
}