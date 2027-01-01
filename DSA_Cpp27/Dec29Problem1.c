#include <stdio.h>
#include <stdbool.h>
int min(int a, int b){
    if (a<b) return a;
    else return b;
}
int max(int a, int b){
    if (a>b) return a;
    else return b;
}
void fairness(int a1, int a2, int a3, int a4){
    bool fair = true;
    if ((max(a1, a2)<min(a3, a4))||((max(a4, a3)<min(a1, a2)))){
        fair = false;
        printf("NO\n");
    }
    if (fair) printf("YES\n");
}
int main(){
    int n, a[4];
    scanf("%d", &n);
    for (int j=0; j<n; j++){
        for (int i=0; i<4; i++){
            scanf("%d", &a[i]);
        }
        fairness(a[0], a[1], a[2], a[3]);
    }
    return 0;
} 