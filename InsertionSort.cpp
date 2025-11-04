#include <stdio.h>

int main(){
	int numbers[] = {3,7,1,5,9,4};
	//Khai bao bien
	int i,j;
	int size = sizeof(numbers)/sizeof(int);
	int elementInsert;
	//Sap xep mang tang dan voi thuat toan insertion sort - Chen
	//Duyet cac phan tu cua mang chua duoc sap xep
	for(i=1; i<size; i++){
		//Luu phan tu can chen vao mang da duoc sap xep		
		elementInsert = numbers[i];
		j = i-1;
		while(numbers[j]>elementInsert && j>=0){
			numbers[j+1] = numbers[j];
			j--;
		}
		numbers[j+1] = elementInsert;
	}
	//In mang sau sap xep
	printf("Mang sau khi sap xep la:\n");
	for(i=0; i<size; i++){
		printf("%d\t",numbers[i]);
	}
}
