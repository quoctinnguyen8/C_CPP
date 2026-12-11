#include<stdio.h>
#include<stdlib.h>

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

int main() {
    int n = 4;
    int* a; // con trỏ a

    // xin cấp phát bộ nhớ cho con trỏ a
    a = (int*) malloc(n * sizeof(int));

    nhap_mang(a, n);
    xuat_mang(a, n);

    return 0;
}