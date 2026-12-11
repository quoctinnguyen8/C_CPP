// Cho mảng 1 chiều tăng dần và phần tử X được nhập từ bàn phím
// Hãy chèn X vào mảng sao cho vẫn giữ nguyên tính tăng dần của mảng
#include<stdio.h>

void xuat_mang(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
}

void chen_phan_tu(int a[], int n, int x) {
    // Xác định vị trí cần chèn
    int ix = n - 1;
    for (int i = 0; i < n - 1; i++) {
        if (a[i] > x) {
            ix = i;
            break;
        }
    }

    // Dịch chuyển các phần tử phía sau vị trí cần chèn
    for (int i = n - 1; i > ix; i--) {
        a[i] = a[i-1];
    }
    // Đặt giá trị cần chèn vào vị trí tìm được
    a[ix] = x;
}

int main() {
    int n = 6;
    int a[100] = {2, 4, 6, 7, 11, 99};
    int x = 5; // Nhập từ bàn phím

    n++;
    chen_phan_tu(a, n, x);
    xuat_mang(a, n);

    return 0;
}