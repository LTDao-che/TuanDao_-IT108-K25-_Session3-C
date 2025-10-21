#include <stdio.h>

int main() {
    int n;
    double P1_numerator = 1.0; 
    double P2_numerator = 1.0;
    double P3_numerator = 1.0;
    double P1_denominator; 
    double P2_denominator;
    double P3_denominator; 
    double P1; 
    double P2; 
    double P3; 
    double A; 
    do {
        printf("Nhap n (>1): ");
        if (scanf("%d", &n) != 1) {
            printf("Loi nhap lieu. Vui long nhap mot so nguyen.\n");
            while (getchar() != '\n');
            continue;
        }
    } while (n <= 1);
    P1_denominator = (double)(n - 1) * n; 
    P2_denominator = (double)n * (n + 1);
    P3_denominator = (double)(n + 1) * (n + 2);
    P1 = P1_numerator / P1_denominator;
    P2 = P2_numerator / P2_denominator; 
    P3 = P3_numerator / P3_denominator;
    A = P1 + P2 + P3;
    printf("Gia tri cua P1 la: %.10f\n", P1);
    printf("Gia tri cua P2 la: %.10f\n", P2);
    printf("Gia tri cua P3 la: %.10f\n", P3);
    printf("--------------------------------------\n");
    printf("A = %.5f\n", A);

    return 0;
}
