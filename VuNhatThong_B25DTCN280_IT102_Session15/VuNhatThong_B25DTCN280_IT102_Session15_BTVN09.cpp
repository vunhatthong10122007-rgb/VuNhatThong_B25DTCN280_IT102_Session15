#include <stdio.h>

void minAppear(int arr[100],int length){
	int minCount = length + 1;
	int value;
	for(int i = 0; i < length ; i ++){
		int count = 0;
		for(int j = 0; j < length; j ++){
			if(arr[i] == arr[j]){
				count ++;
			}
		}if(count < minCount){
			minCount = count;
			value = arr[i];
		}
	}printf("Gia tri %d xuat hien it nhat( %d lan )",value,minCount);
}

int main(){
	int size,i;
	int numbers[100];
	printf("Nhap so phan tu muon cho vao mang: ");
	scanf("%d",&size);
	printf("Nhap cac gia tri vao mang: \n");
	for(i = 0 ; i < size ; i ++){
		printf("numbers[%d] = ",i);
		scanf("%d",&numbers[i]);	
	}
	minAppear(numbers,size);
	
}
