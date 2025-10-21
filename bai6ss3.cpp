#include <stdio.h>
#include <math.h>

int main() {
    float canhDay, chieuCao;
    float dienTich;

    printf("Nhap do dai canh day: ");
    scanf("%f", &canhDay);
    printf("Nhap do dai chieu cao: ");
    scanf("%f", &chieuCao);

    dienTich = (canhDay * chieuCao) / 2;

    printf("Dien tich = %.2f\n", dienTich);

    return 0;
}
