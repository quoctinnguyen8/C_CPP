// Viết chương trình tìm ƯCLN và BCNN của 2 số a, b nhập từ bàn phím.
// ƯCLN => thuật toán
// BCNN => (a*b)/UCLN(a, b)

#include<stdio.h>

int ucln(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int bcnn(int a, int b) {
    return (a * b) / ucln(a, b);
}

int main() {
    int a, b;
    printf("Nhap a, b: ");
    scanf("%d %d", &a, &b);

    // in kết quả
    printf("UCLN la: %d", ucln(a, b));
    printf("\nBCNN la: %d", bcnn(a, b));

    return 0;
}