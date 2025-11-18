#include <stdio.h>
#define MAX_SIZE 100

float average(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return (float)sum / n;
}

int main() {
    int n;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int arr[MAX_SIZE];

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    float avg = average(arr, n);
    printf("Gia tri trung binh cua mang la: %.2f\n", avg);

    return 0;
}