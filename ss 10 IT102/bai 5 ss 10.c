#include<stdio.h>

int main (){
	
	int i, arr [] ={1, 2, 3, 4, 2,2};
	int searchValue = 2;
	int size = sizeof(arr)/sizeof(int);
	int flag = -1;
	
	printf("Nhap so can tim : ");
	scanf("%d",&searchValue);
	
	for (i = 0 ; i < size ; i++){
		if (arr[i]==searchValue){
			flag = i; 
			break;
		}	
	}
	if (flag != -1){
		printf("Phan tu can tim nam o vi tri : %d \n",flag);
		
	}else {
		printf("Khong tim thay phan tu !");
		
	}
	int count =0 ;
	for (i = 0 ; i < size ; i++){
		if (arr[i]== searchValue){
		count++;
	}
	
	}
	if (count > 0){
		printf ("Tong so lan xuat hien cua %d la %d \n ",searchValue,count);
		
	}else {
		printf ("Khong tim thay so lan xuat hien !");
	}			
	return 0;

}
