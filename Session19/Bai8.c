#include <stdio.h>
#include <stdbool.h>
#define MAX_SIZE 100

void inputArray(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
}
void displayEven(int *arr, int n) {
    printf("Cac phan tu chan trong mang la:\n");
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
}
bool isPrime(int num) {
    if (num < 2) return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}
void displayPrimes(int *arr, int n) {
    printf("Cac phan tu nguyen to trong mang la:\n");
    for (int i = 0; i < n; i++) {
        if (isPrime(*(arr + i))) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
}
void reverseArray(int *arr, int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = *(arr + i);
        *(arr + i) = *(arr + n - 1 - i);
        *(arr + n - 1 - i) = temp;
    }
}
void sortArray(int *arr, int n, bool ascending) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((ascending && *(arr + i) > *(arr + j)) ||
                (!ascending && *(arr + i) < *(arr + j))) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}
int searchElement(int *arr, int n, int x) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            return i;
        }
    }
    return -1;
}
int main() {
    int arr[MAX_SIZE];
    int n;
    int choice;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);
    inputArray(arr, n);

    do {
        printf("\nMENU\n");
        printf("1. In ra cac phan tu la so chan\n");
        printf("2. In ra cac phan tu la so nguyen to\n");
        printf("3. Dao nguoc mang\n");
        printf("4. Sap xep mang\n");
        printf("5. Tim kiem phan tu trong mang\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                displayEven(arr, n);
                break;
            case 2:
                displayPrimes(arr, n);
                break;
            case 3:
                reverseArray(arr, n);
                printf("Mang sau khi dao nguoc:\n");
                for (int i = 0; i < n; i++) {
                    printf("%d ", *(arr + i));
                }
                printf("\n");
                break;
            case 4: {
                int sortChoice;
                printf("Menu sap xep:\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Lua chon cua ban: ");
                scanf("%d", &sortChoice);
                if (sortChoice == 1) {
                    sortArray(arr, n, true);
                } else if (sortChoice == 2) {
                    sortArray(arr, n, false);
                } else {
                    printf("Lua chon khong hop le.\n");
                    break;
                }
                printf("Mang sau khi sap xep:\n");
                for (int i = 0; i < n; i++) {
                    printf("%d ", *(arr + i));
                }
                printf("\n");
                break;
            }
            case 5: {
                int x;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);
                int index = searchElement(arr, n, x);
                if (index != -1) {
                    printf("Phan tu %d duoc tim thay o vi tri %d.\n", x, index);
                }
                else {
                    printf("Phan tu %d khong ton tai trong mang.\n", x);
                }
                break;
            }
            case 6:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai.\n");
        }
    } while (choice != 6);
    return 0;
}