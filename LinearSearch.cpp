#include <stdio.h>
/*
	Linear Search:
	Duyet tung phan tu va so sanh phan tu voi gia tri can tim
	- Co phan tu bang gia tri tim kiem --> dung --> tra ra chi so phan tu
	- Duyet het mang khong co phan tu = gia tri tim kiem --> khong ton tai
*/

int main(){
	/*
		1. Nhap so phan tu cua mang, khai bao va nhap gia tri cac phan tu cua mang
		2. Nhap gia tri can tim kiem
		3. Thuc hien tim kiem bang linear search
	*/
	//1. Khai bao cac bien
	int i;
	int size;
	int searchValue;
	int isExist = 0;//Khong tim thay
	//2. Khai bao va khoi tao mang
	printf("Nhap vao so phan tu cua mang:");
	scanf("%d",&size);
	int numbers[size];
	for(i=0; i<size; i++){
		printf("numbers[%d]=",i);
		scanf("%d",&numbers[i]);
	}
	//3. Nhap gia tri can tim
	printf("Nhap vao gia tri can tim:");
	scanf("%d",&searchValue);
	//4. Thuc hien tim kiem
	for(i=0;i<size;i++){
		if(numbers[i] == searchValue){
			isExist = 1;
			printf("Phan tu co chi so %d co gia tri bang %d\n",i,searchValue);
			break;
		}
	}
	if(!isExist){
		printf("Khong tim thay phan tu nao co gia tri la %d\n",searchValue);
	}
}
