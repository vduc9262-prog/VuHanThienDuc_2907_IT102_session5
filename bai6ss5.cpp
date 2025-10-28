#include <stdio.h>
int main (){
    double a, b;
    char toan_tu;
    double ket_qua;

    printf("Nhap so thu nhat (a): ");
    if (scanf("%lf", &a) != 1) {
        printf("Loi: Vui long nhap so thuc hop le cho a!\n");
        return 1;
    }

    printf("Nhap so thu hai (b): ");
    if (scanf("%lf", &b) != 1) {
        printf("Loi: Vui long nhap so thuc hop le cho b!\n");
        return 1;
    }

    // Nhap toan tu?
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &toan_tu);
    switch (toan_tu) {
        case '+':
            ket_qua = a + b;
            printf("%.2lf + %.2lf = %.2lf\n", a, b, ket_qua);
            break;

        case '-':
            ket_qua = a - b;
            printf("%.2lf - %.2lf = %.2lf\n", a, b, ket_qua);
            break;

        case '*':
            ket_qua = a * b;
            printf("%.2lf * %.2lf = %.2lf\n", a, b, ket_qua);
            break;

        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
            } else {
                ket_qua = a / b;
                printf("%.2lf / %.2lf = %.2lf\n", a, b, ket_qua);
            }
            break;

        default:
            printf("Loi: Toan tu khong hop le\n");
            break;
    }

    return 0;
}
