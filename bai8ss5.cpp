#include <stdio.h>
int main() {
    double m3;
    long long tien = 0;

    printf("Nhap so met khoi nuoc tieu thu trong thang: ");
    if (scanf("%lf", &m3) != 1 || m3 < 0) {
        printf("Loi: So met khoi khong hop le! Vui long nhap so khong am.\n");
        return 1;
    }

    if (m3 <= 10) {
        tien = (long long)(m3 * 6000);
    }
    else if (m3 <= 20) {
        tien = 10 * 6000;
        tien += (long long)((m3 - 10) * 7000);
    }
    else if (m3 <= 30) {
        tien = 10 * 6000 + 10 * 7000;
        tien += (long long)((m3 - 20) * 8500);
    }
    else {
        tien = 10 * 6000 + 10 * 7000 + 10 * 8500;
        tien += (long long)((m3 - 30) * 10000);
    }

    printf("\n=== HOA DON TIEN NUOC ===\n");
    printf("So met khoi tieu thu: %.2lf m3\n", m3);
    printf("Tong tien phai tra: %lld VND\n", tien);
    printf("========================\n");

    return 0;
}
