#include <stdio.h>
int main() {
    int kwh, loai_ho;
    long long tien_bac_thang = 0, phu_phi = 0, tong_tien;

    printf("Nhap so kWh tieu thu trong thang: ");
    scanf("%d", &kwh);

    printf("Nhap loai ho tieu dung (1-Ho gia dinh, 2-Ho kinh doanh, 3-Ho san xuat): ");
    scanf("%d", &loai_ho);

    if (kwh < 0 || loai_ho < 1 || loai_ho > 3) {
        printf("Du lieu khong hop le!\n");
        return 1;
    }

    if (kwh <= 50) {
        tien_bac_thang = (long long)kwh * 1500;
    }
    else if (kwh <= 100) {
        tien_bac_thang = 50 * 1500 + (kwh - 50) * 2000;
    }
    else if (kwh <= 200) {
        tien_bac_thang = 50 * 1500 + 50 * 2000 + (kwh - 100) * 2500;
    }
    else {
        tien_bac_thang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (kwh - 200) * 3000;
    }

    if (loai_ho == 1) {
        phu_phi = tien_bac_thang * 5 / 100;
    }
    else if (loai_ho == 2) {
        phu_phi = tien_bac_thang * 10 / 100;
    }
    else if (loai_ho == 3) {
        phu_phi = tien_bac_thang * 8 / 100;
    }

    tong_tien = tien_bac_thang + phu_phi;

    printf("\n=== HOA DON TIEN DIEN ===\n");
    printf("So kWh tieu thu: %d kWh\n", kwh);
    printf("Loai ho: ");
    if (loai_ho == 1) printf("Ho gia dinh\n");
    else if (loai_ho == 2) printf("Ho kinh doanh\n");
    else printf("Ho san xuat\n");
    printf("Tien bac thang: %lld VND\n", tien_bac_thang);
    printf("Phu phi: %lld VND\n", phu_phi);
    printf("Tong tien phai tra: %lld VND\n", tong_tien);
    printf("========================\n");

    return 0;
}
