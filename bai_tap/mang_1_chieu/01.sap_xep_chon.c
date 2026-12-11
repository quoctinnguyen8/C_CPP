#include <stdio.h>

int main() {
    int a[100], n;

    printf("Nhap kich thuoc mang: ");
    scanf("%d", &n);

    // Nhập mảng
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    
    // Xuất mảng trước khi sắp xếp
    printf("Truoc khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    
    // Selection sort
    int i_min;
    for (int i = 0; i < n - 1; i++) {
        i_min = i;
        for (int j = i + 1; j < n; j++ ) {
            if (a[i_min] > a[j]) {
                i_min = j;
            }
        }

        if (i_min != i) {
            int t = a[i_min];
            a[i_min] = a[i];
            a[i] = t;
        }
    }

    // Xuất mảng sau khi sắp xếp
    printf("\nSau khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}