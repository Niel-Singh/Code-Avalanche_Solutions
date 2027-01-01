#include <stdio.h>h
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;
    int ones[5000], twos[5000], threes[5000];
    int c1 = 0, c2 = 0, c3 = 0;
    for (int i = 0; i < n; i++) {
        int t;
        scanf("%d", &t);
        if (t == 1)      ones[c1++]   = i + 1;
        else if (t == 2) twos[c2++]   = i + 1;
        else if (t == 3) threes[c3++] = i + 1;
    }
    int w = c1;
    if (c2 < w) w = c2;
    if (c3 < w) w = c3;
    printf("%d\n", w);
    for (int i = 0; i < w; i++) {
        printf("%d %d %d\n", ones[i], twos[i], threes[i]);
    }
    return 0;
}