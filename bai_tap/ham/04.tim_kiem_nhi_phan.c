#include <stdio.h>

void xuat_mang(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
}

// Hàm tìm vị trí của x trong mảng a đã được sắp xếp
int tim_kiem_nhi_phan(int a[], int n, int x)
{
    int first = 0;
    int last = n - 1;

    while (first <= last)
    {
        int mid = first + (last - first) / 2;
        if (a[mid] == x)
        {
            return mid;
        }

        if (a[mid] < x)
        {
            first = mid + 1;
        }

        if (a[mid] > x)
        {
            last = mid - 1;
        }
    }
    return -1;
}

int tim_kiem_nhi_phan_de_quy(int a[], int first, int last, int x) {
    if (first > last) return -1;

    int mid = first + (last - first) / 2;

    if (a[mid] == x)
    {
        return mid;
    }

    if (a[mid] < x)
    {
        return tim_kiem_nhi_phan_de_quy(a, mid + 1, last, x);
    }

    return tim_kiem_nhi_phan_de_quy(a, first, mid - 1, x);
}

int main()
{
    int n = 9;
    int a[] = {2, 4, 5, 10, 11, 19, 20, 50, 99};
    int x = 3;
    xuat_mang(a, n);

    int k = tim_kiem_nhi_phan_de_quy(a, 0, n-1, x);
    if (k >= 0)
    {
        printf("\n%d nam o vi tri thu %d trong mang", x, k + 1);
    }
    else
    {
        printf("\nKhong tim thay gia tri %d trong mang", x);
    }
    return 0;
}