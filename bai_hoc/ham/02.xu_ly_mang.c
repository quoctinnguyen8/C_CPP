#include <stdio.h>

void nhap_mang(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void xuat_mang(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
}

void selection_sort(int a[], int n) {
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
}

int main() {
    int a[100], n;

    printf("Nhap kich thuoc mang: ");
    scanf("%d", &n);
    // gọi hàm nhập
    nhap_mang(a, n);
    
    // gọi hàm xuất
    printf("Truoc khi sap xep: ");
    xuat_mang(a, n);

    // gọi hàm sắp xếp
    selection_sort(a, n);
    
    // gọi hàm xuất
    printf("\nSau khi sap xep: ");
    xuat_mang(a, n);
    
    return 0;
}