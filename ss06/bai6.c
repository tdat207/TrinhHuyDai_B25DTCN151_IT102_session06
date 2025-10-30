#include <stdio.h>

int main(void) {
    double a, b, result;
    int choice;

    printf("Nhap 2 so a b: ");
    if (scanf("%lf %lf", &a, &b) != 2) {
        printf("Loi: Dau vao khong hop le\n");
        return 0;
    }

    do {
        printf("\n===== MENU =====\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Moi chon: ");
        if (scanf("%d", &choice) != 1) {
            printf("Loi: Dau vao khong hop le\n");
            return 0;
        }

        switch (choice) {
            case 1:
                result = a + b;
                printf("Ket qua: %.2f\n", result);
                break;
            case 2:
                result = a - b;
                printf("Ket qua: %.2f\n", result);
                break;
            case 3:
                result = a * b;
                printf("Ket qua: %.2f\n", result);
                break;
            case 4:
                if (b == 0.0) {
                    printf("Khong the chia cho 0\n");
                } else {
                    result = a / b;
                    printf("Ket qua: %.2f\n", result);
                }
                break;
            case 5:
                printf("Thoat\n");
                break;
            default:
                printf("Vui long chon lai\n");
        }
    } while (choice != 5);

    return 0;
}

