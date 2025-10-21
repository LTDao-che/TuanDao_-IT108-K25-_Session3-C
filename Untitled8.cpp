#include <stdio.h>

int main() {
    int n;          
    int digit1;     
    int digit2;     
    int digit3;     
    int digit4;   
    int reversed_n;
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);
    int temp = n; 
    digit4 = temp % 10; 
    temp = temp / 10;
    digit3 = temp % 10; 
    temp = temp / 10;
    digit2 = temp % 10; 
    temp = temp / 10;
    digit1 = temp % 10; 
    reversed_n = digit4 * 1000 + digit3 * 100 + digit2 * 10 + digit1;
    printf("So nguyen goc: %d\n", n);
    printf("So nghich dao la: %d\n", reversed_n);

    return 0;
}
