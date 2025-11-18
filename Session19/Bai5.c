#include <stdio.h>
#define MAX_SIZE 100

int compareArrays(int *a, int *b, int n) {
    for (int i = 0; i < n; i++) {
        if (*(a + i) != *(b + i)) {
            return 0;
        }
    }
    return 1;
}
int main() {
    int n;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int a[MAX_SIZE], b[MAX_SIZE];

    printf("Nhap cac phan tu cua mang a:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap cac phan tu cua mang b:\n");
    for (int i = 0; i < n; i++) {
        printf("b[%d]: ", i);
        scanf("%d", &b[i]);
    }

    int result = compareArrays(a, b, n);
    if (result) {
        printf("Hai mang giong nhau.\n");
    } else {
        printf("Hai mang khac nhau.\n");
    }

    return 0;
}