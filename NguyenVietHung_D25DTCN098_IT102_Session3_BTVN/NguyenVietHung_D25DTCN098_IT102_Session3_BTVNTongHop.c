#include<stdio.h>
#include<math.h>

int main() {
    int a = 3;
    int b = 4;

    double expression1 = sqrt(pow(a,2) + pow(b,2)) / (a + b);
    double expression2 = (sqrt(a)+sqrt(b)) /(a*b);

    double S = expression1 + expression2;
    printf("S = %.2f", S);

    return 0;
}