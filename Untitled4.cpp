#include<stdio.h>
#include<math.h>
int main(){
	float Math;
	float English;
	float Literature;
	printf("Nhap Toan: \n");
	scanf("%f", &Math);
	printf("Nhap Anh:\n");
	scanf("%f", &English);
	printf("Nhap Van:\n");
	scanf("%f", &Literature);
	float averageScore = (Math + English + Literature)/3;
	float totalScore = Math + English + Literature;
	printf("Average score: %.2f\n", averageScore);
	printf("Total score: %.2f\n", totalScore);
	return 0;
}
