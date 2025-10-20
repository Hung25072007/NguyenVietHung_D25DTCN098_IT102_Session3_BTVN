#include <stdio.h>
#include <math.h>

int main() {
    double r = 10;  
    double chuVi, dienTich;

    // Tính chu vi và diện tích
    chuVi = 2 * M_PI * r;
    dienTich = M_PI * r * r;

    // In kết quả với 2 chữ số thập phân
    printf("Chu vi hinh tron = %.2lf\n", chuVi);
    printf("Dien tich hinh tron = %.2lf\n", dienTich);

    return 0;
}
