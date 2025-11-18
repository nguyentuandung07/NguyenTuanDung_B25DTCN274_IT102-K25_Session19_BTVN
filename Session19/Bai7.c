#include <stdio.h>
#define MAX_SIZE 100
void inputArray(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
}
void displayArray(int *arr, int n) {
    printf("Cac phan tu trong mang la:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}
int arrayLength(int *arr, int n) {
    return n;
}
int sumArray(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return sum;
}
int findMax(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}
int main() {
    int arr[MAX_SIZE];
    int n;
    int choice;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);
    inputArray(arr, n);

    do {
        printf("\nMenu:\n");
        printf("1. Hien thi cac phan tu trong mang\n");
        printf("2. Tinh do dai mang\n");
        printf("3. Tinh tong cac phan tu trong mang\n");
        printf("4. Hien thi phan tu lon nhat\n");
        printf("5. Thoat\n");
        printf("Chon chuc nang (1-5): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                displayArray(arr, n);
                break;
            case 2:
                printf("Do dai mang la: %d\n", arrayLength(arr, n));
                break;
            case 3:
                printf("Tong cac phan tu trong mang la: %d\n", sumArray(arr, n));
                break;
            case 4:
                printf("Phan tu lon nhat trong mang la: %d\n", findMax(arr, n));
                break;
            case 5:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai.\n");
        }
    } while (choice != 5);

    return 0;
}
