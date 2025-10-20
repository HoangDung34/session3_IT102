#include <stdio.h>

int main() {
    float day, chieu_cao, dien_tich;

    printf("Nhap do dai canh day: ");
    scanf("%f", &day);

    printf("Nhap chieu cao: ");
    scanf("%f", &chieu_cao);

    dien_tich = 0.5 * day * chieu_cao;

    printf("Dien tich tam giac la: %.2f\n", dien_tich);

    return 0;
}

