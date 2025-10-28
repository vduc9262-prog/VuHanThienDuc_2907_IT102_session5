#include <stdio.h>
int main() {
    int tuoi;
    long long gia_ve_co_ban = 20000;
    long long gia_ve_thuc_te;
    
    printf("Nhap tuoi cua hanh khach: ");
    if (scanf("%d", &tuoi) != 1) {
        printf("Loi: Vui long nhap mot so nguyen hop le!\n");
        return 1;
    }
    if (tuoi < 0) {
        printf("Loi: Tuoi khong the la so am!\n");
        return 1;
    }
    if (tuoi > 150) {
        printf("Loi: Tuoi qua lon, vui long nhap tuoi hop le (duoi 150)!\n");
        return 1;
    }
    
    if (tuoi < 6) {
        gia_ve_thuc_te = 0;  // Mi?n phí
        printf("Hanh khach duoi 6 tuoi - Mien phi ve!\n");
    }
    else if (tuoi >= 6 && tuoi <= 18) {
        gia_ve_thuc_te = gia_ve_co_ban * 50 / 100;  // 50%
        printf("Hanh khach tu 6 den 18 tuoi - Giam 50%% gia ve\n");
    }
    else if (tuoi >= 19 && tuoi <= 60) {
        gia_ve_thuc_te = gia_ve_co_ban;  // 100%
        printf("Hanh khach tu 19 den 60 tuoi - Tra day du 100%% gia ve\n");
    }
    else {
        gia_ve_thuc_te = gia_ve_co_ban * 70 / 100;  // 70%
        printf("Hanh khach tren 60 tuoi - Giam 30%% gia ve\n");
    }
    printf("Gia ve co ban: %lld VND\n", gia_ve_co_ban);
    printf("So tien phai tra: %lld VND\n", gia_ve_thuc_te);
    
    return 0;
}
