#include<stdio.h>

int main(){
	
	int i, number[5] = {2,4,6,8,10};
	int searchValue = 3;
	int flag = -1;
	int size = sizeof(number)/sizeof(int);
	printf("Nhap so can tim: ");
    scanf("%d", &searchValue);
	
	for ( i =0 ; i < size ; i++){
		if (number[i]==searchValue){
			flag = i; 
			break;
		}
	}
	if (flag !=-1 ){
		printf("Phan tu can tim o vi tri %d \n",flag);
		
	}else {
		printf ("Khong tim thay phan tu  ");
	}
	
	
	return 0;
}
