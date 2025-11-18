#include <stdio.h>
#define MAX_SIZE 100

int countValue(int *arr, int n, int x) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            count++;
        }
    }
    return count;
}

int main() {
    int n, x;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int arr[MAX_SIZE];

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can dem: ");
    scanf("%d", &x);

    int count = countValue(arr, n, x);
    printf("Gia tri %d xuat hien %d lan trong mang.\n", x, count);

    return 0;
}