#include <stdio.h>

int main(void) {
    int a, b;

    printf("Nhap 2 so nguyen duong a b: ");
    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0) {
        printf("Loi!\n");
        return 0;
    }

    int x = a, y = b;

    while (y != 0) {
        int r = x % y;
        x = y;
        y = r;
    }

    int gcd = x;
    long long lcm = (long long)a / gcd * b;

    printf("BCNN: %lld\n", lcm);

    return 0;
}

