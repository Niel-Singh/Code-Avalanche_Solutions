#include <stdio.h>
int main(){
  int n, temp, count=0;
  scanf("%d",&n);
  for (int i=0; i<n; i++){
    scanf("%d", &temp);
    if (temp == 0){
      count++;
    }
  }
  if (count == n)
    printf("EASY");
  else
    printf("HARD");
  return 0;
}