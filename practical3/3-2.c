#include <stdio.h>

int main() {
    int n, i;
    int a[100];
    int posSum = 0, negSum = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        if (a[i] > 0) {
            posSum += a[i];
        } else if (a[i] < 0) {
            negSum += a[i];
        }
    }

    printf("%d\n", posSum);
    printf("%d\n", negSum);

    return 0;
}

