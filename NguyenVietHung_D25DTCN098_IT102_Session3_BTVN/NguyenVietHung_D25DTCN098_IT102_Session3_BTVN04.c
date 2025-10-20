#include<stdio.h>
#include<math.h>

int main() {
    int a = 8; // diem toan
    int b = 9; // diem van
    int c = 7; // diem anh
    
    // tinh tong diem
    int sum = a + b + c;

    // tinh diem trung binh
    float average = (a + b + c) / 3.0; 

    printf("tong diem = %d\n", sum);
    printf("diem trung binh = %.2f\n", average);

    return 0;
}