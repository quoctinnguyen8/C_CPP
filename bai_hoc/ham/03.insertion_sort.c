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

void insertion_sort(int a[], int n) {
    for (int i = 1; i < n; i++)
    {
        int j = i;
        int k = a[i];

        while (j > 0 && a[j-1] > k)
        {
            a[j] = a[j-1];
            j--;
        }
        a[j] = k;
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
    insertion_sort(a, n);
    
    // gọi hàm xuất
    printf("\nSau khi sap xep: ");
    xuat_mang(a, n);
    
    return 0;
}