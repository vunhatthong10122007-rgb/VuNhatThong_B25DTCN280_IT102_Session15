#include <stdio.h>

int sumofDigit(int number) {
    int sum = 0; 
    while (number != 0) {
        int digit = number % 10;
        sum = sum + digit;
        number /= 10;
    }
    return sum;
}

int main() {
    int number;
    
    printf("Nhap so nguyen: ");
    scanf("%d", &number);
    
    int result = sumofDigit(number);
    printf("Tong cac chu so = %d\n", result);
    
    return 0;
}
