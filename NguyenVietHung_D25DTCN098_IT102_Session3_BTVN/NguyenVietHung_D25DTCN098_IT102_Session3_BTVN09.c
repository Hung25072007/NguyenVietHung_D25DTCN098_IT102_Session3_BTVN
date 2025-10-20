#include<stdio.h>
#include<math.h>

int main() {
    int n = 2; 

    float expression1 = 1.0/(n-1)*n + 1.0/n*(n+1) + 1.0/(n+1)*(n+2);

    printf("S = %.2f", expression1);

    return 0; 
}