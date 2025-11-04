#include <stdio.h>

int main(){
	int numbers[] = {3,7,1,5,9,4};
	//Khai bao bien
	int i,j;
	int size = sizeof(numbers)/sizeof(int);
	int temp;
	int isSwap = 0;//Khong  doi cho
	//Sap xep tang dan bang thuat bubble sort - Noi bot
	//Dung 5 lan lap de noi 5 gia tri lown
	for(i=0; i<size-1; i++){
		//So sanh cac phan tu lien ke va sap xep dung thu tu
		for(j=0; j<size-1-i; j++){
			if(numbers[j]>numbers[j+1]){
				temp = numbers[j];
				numbers[j] = numbers[j+1];
				numbers[j+1] = temp;
				isSwap = 1;//Co doi cho
			}
		}
		if(!isSwap){
			break;
		}
	}
	printf("Mang sau khi sap xep la:\n");
	for(i=0; i<size; i++){
		printf("%d\t",numbers[i]);
	}
}
