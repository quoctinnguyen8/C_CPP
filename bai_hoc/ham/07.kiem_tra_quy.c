#include <stdio.h>

int quytrongnam(int n)
{
    return ((n - 1) / 3) + 1;
}

int main() {
    int n;
    printf("Nhap vao 1 thang: ");
    scanf("%d", &n);

    if (n < 1 || n > 12) {
        printf("Thang khong hop le");
        return 0;
    }

    // gọi hàm
    printf("Thang %d thuoc quy %d", n, quytrongnam(n));

    return 0;
}