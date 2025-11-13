#include <stdio.h>

int binary_search(int arr[], int n, int x) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == x) 
            return mid;

        if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1;
}

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[100];
    printf("Nhap mang (da sap xep tang dan):\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int kq = binary_search(arr, n, x);

    if (kq == -1)
        printf("Khong tim thay phan tu %d trong mang.\n", x);
    else
        printf("Tim thay %d tai vi tri index %d\n", x, kq);

    return 0;
}
