// Viết chương trình in ra hình vuông kích thước N*N dấu sao sử dụng đệ quy

#include <stdio.h>

/// @brief in ra hình vuông N*N bằng đệ quy
/// @param k Số dòng còn lại
/// @param n Kích thước hình vuông
void in_hinh_vuong(int k, int n) {
    if (k == 0) return;
    for (int i = 0; i < n; i++)
    {
        printf("* ");
    }
    printf("\n");
    in_hinh_vuong(k-1, n);
}

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);

    // gọi hàm
    in_hinh_vuong(n, n);

    return 0;
}