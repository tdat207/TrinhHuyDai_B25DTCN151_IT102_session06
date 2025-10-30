#include <stdio.h>

int main() {
    int n;

    printf("Nhap so nguyen: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("0\n");
        return 0;
    }

    if (n < 0) {
        n = -n;
    }

    while (n > 0) {
        printf("%d\n", n % 10);
        n = n / 10;
    }

    return 0;
}

