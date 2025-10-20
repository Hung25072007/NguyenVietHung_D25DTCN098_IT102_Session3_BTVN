#include<stdio.h>

int main() {
    float celsius, fahrenheit;

    // Nhập nhiệt độ theo độ Celsius
    printf("Nhap nhiet do (Celsius): ");
    scanf("%f", &celsius);

    // Chuyển đổi sang Fahrenheit
    fahrenheit = celsius * 9 / 5 + 32;

    // In kết quả
    printf("Nhiet do theo Fahrenheit: %.2f\n", fahrenheit);

    return 0;
}