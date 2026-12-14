#include <stdio.h>

#define MAX_N 100000

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int a[MAX_N + 1] = {0};
    int i, j;
    int count = 0;

    for (i = 2; i * i <= n; i++) {
        if (a[i] == 0) {
            for (j = i * i; j <= n; j += i) {
                a[j] = 1;
            }
        }
    }

    for (i = 2; i <= n; i++) {
        if (a[i] == 0) {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}