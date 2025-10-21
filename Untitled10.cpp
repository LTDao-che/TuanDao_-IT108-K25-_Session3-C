#include <stdio.h>
#include <math.h>
int main() {
    int a;
    int b;
    double S;    
	printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    double da = (double)a;
    double db = (double)b;
    double sqrt_b = sqrt(db); 
    double term1_under_root = da + sqrt_b + 1.0; 
    double a_sq_plus_b_sq = (da * da) + (db * db);
    double sqrt_a2_b2 = sqrt(a_sq_plus_b_sq);
    double term2_under_root = db + sqrt_a2_b2;
    S = sqrt(term1_under_root) + sqrt(term2_under_root);
    printf("S = %.2f\n", S);
    return 0;
}
