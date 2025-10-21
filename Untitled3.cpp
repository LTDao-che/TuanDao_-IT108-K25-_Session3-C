#include<stdio.h>
#include<math.h>
int main() {
	float BK;
	float CV;
	float DT;
	printf("Nhap ban kinh duong tron:");
	scanf("%f", &BK);
	CV = 2 * M_PI * BK;
	DT = M_PI * pow(BK, 2);
	printf("Chu vi %.2f\n", CV);
	printf("Dien tich %.2f\n", DT);
	return 0;
}
