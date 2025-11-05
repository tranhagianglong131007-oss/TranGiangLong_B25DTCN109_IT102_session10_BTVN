#include <stdio.h>

int main() {
    int n, arr[100], searchValue;
    int top, bot, mid;
    int flag = -1; 

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Cac phan tu cua mang la :\n ",n);
    for (int i = 0; i < n; i++) {
    	printf("arr[%d] = ",i);
        scanf("%d", &arr[i]);
        
    }

    printf("Nhap so can tim: ");
    scanf("%d", &searchValue);

   
    top = 0;
    bot = n - 1;

    while (top <= bot) {
        mid = (top + bot) / 2;

        if (arr[mid] == searchValue) {
            flag = mid;
            break;
        } else if (arr[mid] < searchValue) {
            top = mid + 1;
        } else {
            bot = mid - 1;
        }
    }

    if (flag != -1)
        printf("So can tim la :  %d\n", flag);
    else
        printf("Khong tim thay\n");

    return 0;
}

