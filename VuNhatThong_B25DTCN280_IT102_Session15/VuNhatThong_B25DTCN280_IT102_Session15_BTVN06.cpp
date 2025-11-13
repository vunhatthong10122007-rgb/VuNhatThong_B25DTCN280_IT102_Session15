#include <stdio.h>
int inputArr(int arr[]){
	int size;
	printf("Nhap so phan tu trong mang: ");
	scanf("%d", &size);
	for(int i=0;i<size;i++){
		printf("arr[%d]: ",i);
		scanf("%d", &arr[i]);
	}
	return size;
}

int bbs(int arr[], int size){
	int i,j;
	int temp;
	for(i=0;i<size-1;i++){
		for(j=0;j<size-i-1;j++){
			if(arr[j]>arr[j+1]){
				temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
	printf("mang sau khi sap xep la ");
	for (int i=0;i<size;i++){
		printf("arr[%d] = %d\n", i,arr[i]);
		
	}
}

int main(){
	int arr[50];
	int n=inputArr(arr);
	bbs(arr, n);
}


