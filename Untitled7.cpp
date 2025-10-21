#include <stdio.h>

int main() {
    int n;       
    int sum = 0;  
    int digit;     
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);
    digit = n % 10;
    sum = sum + digit;
    n = n / 10; 
    digit = n % 10;
    sum = sum + digit;
    n = n / 10; 
    digit = n % 10;
    sum = sum + digit;
    n = n / 10; 
    digit = n % 10;
    sum = sum + digit;
    printf("Tong cac chu so (S) la: %d\n", sum);

    return 0;
}
