#include <stdio.h>

int main() {
    int n, i, j, id;
    float arr[100], temp;

    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    printf("Nhap gia ban cua tung san pham:\n");
    for (i = 0; i < n; i++) {
        printf("Gia san pham [%d]: ", i+1);
        scanf("%f", &arr[i]);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("\nDanh sach gia san pham sau khi sap xep tang dan:\n");
    for (i = 0; i < n; i++) {
        printf("%.2f ", arr[i]);
    }
    printf("\n\nNhap ma san pham can tim (0 -> %d): ", n );
    scanf("%d", &id);

    int left = 0, right = n - 1, mid, found = 0;
    while (left <= right) {
        mid = (left + right) / 2;
        if (mid == id) {
            printf("Gia cua san pham ma %d la: %.2f\n", id, arr[mid]);
            found = 1;
            break;
        } else if (mid < id) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found == 0) {
        printf("Khong tim thay san pham co ma %d!\n", id);
    }

    return 0;
}

