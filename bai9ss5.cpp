#include <stdio.h>
int main (){
	float heso;
	int ngaycong,chucvu;
	long long luong,phucap=0,thuong =0;
	
	printf ("nhap he so luong: ");
	scanf ("%f",&heso);
	
	printf ("nhap so ngay cong: ");
	scanf ("%d",&ngaycong);
	
	printf ("nhap chuc vu (1-nhan vien, 2-to truong, 3-quan ly): ");
	scanf("%d" , &chucvu);
	
	if (heso < 0 || ngaycong < 0 || ngaycong > 31 || chucvu < 1 || chucvu > 3) {
        printf("Du lieu khong hop le!\n");
        return 1;
    }

    if (chucvu == 1)      phucap = 500000;
    else if (chucvu == 2) phucap = 1000000;
    else if (chucvu == 3) phucap = 2000000;

    if (ngaycong > 26) {
        thuong = (ngaycong - 26) * 200000;
    }

    luong = (long long)(ngaycong * 160000 * heso) + phucap + thuong;

    printf("\n=== BANG LUONG ===\n");
    printf("He so luong: %.2f\n", heso);
    printf("So ngay cong: %d\n", ngaycong);
    printf("Chuc vu: ");
    if (chucvu == 1) printf("Nhan vien\n");
    else if (chucvu == 2) printf("To truong\n");
    else printf("Quan ly\n");
    printf("Phu cap: %lld VND\n", phucap);
    printf("Thuong: %lld VND\n", thuong);
    printf("Tong luong: %lld VND\n", luong);
    printf("==================\n");

    return 0;
}
	

