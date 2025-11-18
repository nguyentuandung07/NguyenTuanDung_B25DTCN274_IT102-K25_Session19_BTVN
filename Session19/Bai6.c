#include <stdio.h>
#define MAX_SIZE 100

void copyArray(int *src, int *dest, int n) {
    for (int i = 0; i < n; i++) {
        *(dest + i) = *(src + i);
    }
}
int main() {
    int n;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int A[MAX_SIZE], B[MAX_SIZE];

    printf("Nhap cac phan tu cua mang A:\n");
    for (int i = 0; i < n; i++) {
        printf("A[%d]: ", i);
        scanf("%d", &A[i]);
    }

    copyArray(A, B, n);

    printf("Cac phan tu cua mang B sau khi sao chep:\n");
    for (int i = 0; i < n; i++) {
        printf("B[%d]: %d\n", i, B[i]);
    }

    return 0;
}