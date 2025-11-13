#include <stdio.h>

int calculateDifference(int number1, int number2){
	int result = (number1 - number2);
	return result;
}
int tinhtich(int number1, int number2){
	int result2 =(number1 * number2);
	return result2;
}
int main(){
	int result = calculateDifference(50, 30);
	printf("Hieu = %d\n", result);
	int result2 = tinhtich(50, 30);
	printf("Tich = %d", result2);
	return 0;
}
