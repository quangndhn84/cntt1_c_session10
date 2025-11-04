#include <stdio.h>

int main(){
	int numbers[] = {3,7,1,5,9,4};
	//Khai bao bien
	int i,j;
	int size = sizeof(numbers)/sizeof(int);
	int indexMax;//Chi so cua phan tu co gia tri nho nhat
	int temp;
	int max;
	//Sap xep giam dan bang thuat toan Selection Sort - Lua chon
	for(i=0; i<size-1; i++){
		indexMax = i;
		max = numbers[i];
		for(j=i+1; j<size; j++){
			if(max<numbers[j]){
				max = numbers[j];
				indexMax = j;
			}
		}
		//Tien hanh doi cho phan tu gia tri lon nhat voi phan tu i
		temp = numbers[i];
		numbers[i] = numbers[indexMax];
		numbers[indexMax] = temp;
	}
	//In mang sau sap xep
	printf("Mang sau khi sap xep la:\n");
	for(i=0; i<size; i++){
		printf("%d\t",numbers[i]);
	}
}
