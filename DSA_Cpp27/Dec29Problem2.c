#include <stdio.h>
#include <stdbool.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    bool a[101] = {false};
    int p;
    scanf("%d", &p);
    for (int i = 0; i < p; i++) {
        int lvl;
        scanf("%d", &lvl);
        if (lvl >= 1 && lvl <= n) a[lvl] = true;
    }
    int q;
    scanf("%d", &q);
    for (int i = 0; i < q; i++) {
        int lvl;
        scanf("%d", &lvl);
        if (lvl >= 1 && lvl <= n) a[lvl] = true;
    }
    for (int lvl = 1; lvl <= n; lvl++) {
        if (!a[lvl]) {
            printf("Oh, my keyboard!\n");
            return 0;
        }
    }
    printf("I become the guy.\n");
    return 0;
}