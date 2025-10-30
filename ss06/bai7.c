#include <stdio.h>

int main() {
    int a, b;

    printf("Nhap 2 so nguyen duong a b: ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Loi: Dau vao khong hop le\n");
        return 0;
    }
    if (a <= 0 || b <= 0) {
        printf("Loi: Chi nhap so nguyen duong\n");
        return 0;
    }

    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }

    printf("UCLN: %d\n", a);
    return 0;
}

