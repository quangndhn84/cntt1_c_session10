#include <stdio.h>

int main(){
	/*
		1. Nhap so phan tu cua mang, khai bao va nhap gia tri cac phan tu
		2. Nhap gia tri can tim kiem
		3. Su dung thuat toan binary search de tim kiem phan tu
	*/
	//1. Khai bao cac bien
	int i,j;
	int size;
	int searchValue, temp;
	int left, right, mid;
	//2. Nhap so phan tu, khai bao va khoi tao mang
	printf("Nhap vao so phan tu cua mang:");
	scanf("%d",&size);
	int numbers[size];
	for(i=0; i< size; i++){
		printf("numbers[%d]=",i);
		scanf("%d",&numbers[i]);
	}
	//3. Nhap gia tri can tim
	printf("Nhap gia tri can tim:");
	scanf("%d",&searchValue);
	//4. Tim kiem binary search
	//-- Sap xep mang tang dan - exchange sort
	for(i=0; i<size-1; i++){
		for(j=i+1; j<size; j++){
			if(numbers[i]>numbers[j]){
				temp = numbers[i];
				numbers[i] = numbers[j];
				numbers[j] = temp;
			}
		}
	}
	//-- Su dung binary search
	left = 0; right = size-1;
	do{
		mid = left + (right-left)/2;
		if(numbers[mid]>searchValue){
			// Tim kiem ben trai
			right = mid -1;
		}
		if(numbers[mid]<searchValue){
			//Tim kiem ben phai
			left = mid + 1;
		}
	}while(numbers[mid]!=searchValue && left != right);
	if(numbers[mid] == searchValue){
		printf("Phan tu co chi so %d co gia tri bang %d\n",mid,searchValue);
	}else{
		printf("Khong tim thay phan tu nao co gia tri bang %d\n",searchValue);
	}
	
}
