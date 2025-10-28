#include <stdio.h>
int main (){
	char ky_tu;

    printf("Nhap mot ky tu duy nhat: ");
    
    if (scanf("%c", &ky_tu) != 1) {
        printf("Loi: Khong the doc ky tu!\n");
        return 1;
    }
    if ((ky_tu >= 'a' && ky_tu <= 'z') || (ky_tu >= 'A' && ky_tu <= 'Z')) {
        if (ky_tu >= 'a' && ky_tu <= 'z') {
            printf("Ky tu hoa tuong ung: %c\n", ky_tu - 32);
        } else {
            printf("Ky tu thuong tuong ung: %c\n", ky_tu + 32);
        }
    } else {
        printf("Khong phai chu cai.\n");
    }

    return 0;
}
