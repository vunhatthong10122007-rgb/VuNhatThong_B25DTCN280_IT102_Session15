#include <stdio.h>

int rever(int n){
	int x=0, temp;
	while(n!=0){
		temp = n%10;
		x = x*10 +temp;
		n/=10;
	} 
	return x;
}

int main(){
	int n;
	printf("enter n: ");
	scanf("%d", &n);
	int u=rever(n);
	printf("so dao nguoc %d la : %d", n,u);
}
