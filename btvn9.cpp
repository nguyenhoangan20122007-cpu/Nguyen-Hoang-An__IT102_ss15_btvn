#include <stdio.h>

int findLeastFrequency(int arr[], int length, int *outFreq) {
    int minFreq = length + 1;
    int minValue = arr[0];

    for (int i = 0; i < length; i++) {
        int freq = 1;
        for (int j = i + 1; j < length; j++) {
            if (arr[j] == arr[i]) {
                freq++;
            }
        }
        if (freq < minFreq) {
            minFreq = freq;
            minValue = arr[i];
        }
    }

    *outFreq = minFreq;
    return minValue;
}

int main() {
    int length;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &length);

    int arr[100];
    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < length; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int freq;
    int value = findLeastFrequency(arr, length, &freq);

    printf("Phan tu xuat hien it nhat: %d\n", value);
    printf("So lan xuat hien: %d\n", freq);

    return 0;
}
