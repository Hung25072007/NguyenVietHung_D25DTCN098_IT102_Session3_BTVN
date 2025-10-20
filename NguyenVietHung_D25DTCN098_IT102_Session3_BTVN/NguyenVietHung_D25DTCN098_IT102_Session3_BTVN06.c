#include <stdio.h>

int main() {
    double day, cao, dienTich;

    // Nhập cạnh đáy và chiều cao
    printf("Nhap do dai canh day: ");
    scanf("%lf", &day);

    printf("Nhap chieu cao: ");
    scanf("%lf", &cao);

    // Tính diện tích tam giác
    dienTich = (day * cao) / 2;

    // In kết quả với 2 chữ số thập phân
    printf("Dien tich tam giac = %.2lf\n", dienTich);

    return 0;
}

