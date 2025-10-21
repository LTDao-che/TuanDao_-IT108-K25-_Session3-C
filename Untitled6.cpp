#include<stdio.h>
#include<math.h>
int main() {
	float a;
	float Height;
	float DT;
	printf("Nhap a:");
	scanf("%f", &a);
	printf("Nhap Chieu cao:");
	scanf("%f", &Height);
	DT = 0.5 * a * Height;
	printf("Dien tich %.2f\n", DT);
	return 0;
}
