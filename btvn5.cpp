#include <stdio.h>

int most_frequent(int arr[], int n, int *freq) {
    int maxCount = 0;
    int mostValue = arr[0];

    for (int i = 0; i < n; i++) {
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostValue = arr[i];
        }
    }

    *freq = maxCount;
    return mostValue;
}

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[100];
    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int frequency;
    int value = most_frequent(arr, n, &frequency);

    printf("Phan tu xuat hien nhieu nhat: %d\n", value);
    printf("So lan xuat hien: %d\n", frequency);

    return 0;
}
