#include <stdio.h>

int sumArray(int arr[], int size){
	int sum=0;
	for(int i=0;i<size;i++){
		printf("arr[%d]: ", i);
		scanf("%d", &arr[i]);
		sum+=arr[i];
	}
	return sum;
}

int main(){
	int n;
	printf("nhap phan tu: ");
	scanf("%d", &n);
	int arr[n];
	int S=sumArray(arr,n);
	printf("tong gia tri chi so trong mang la %d", S);
}
