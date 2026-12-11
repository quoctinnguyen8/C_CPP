// Số siêu nguyên tố là một số nguyên tố mà khi bỏ một số tùy ý các chữ số bên phải
// của nó thì phần còn lại vẫn là một số nguyên tố. Số 2333 là số siêu nguyên tố vì
// 2333 là một số nguyên tố và 233, 23 và 2 cũng là các số nguyên tố. Viết chương
// trình kiểm tra số nhập vào có phải là số siêu nguyên tố hay không.

#include<stdio.h>
#include<math.h>

int kiem_tra_snt(int n) {
    if (n < 2) return 1;
    if (n == 2) return 0;

    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return 1;
        }
    }

    return 0;
}

int kiem_tra_sieu_snt(int n) {
    if (n < 2) return 1;
    if (n == 2) return 0;

    while (n > 0) {
        if (kiem_tra_snt(n) == 1) {
            return 1;
        }
        n = n / 10;
    }

    return 0;
}

int main() {
    int n;
    printf("Nhap vao so n: ");
    scanf("%d", &n);

    int k = kiem_tra_sieu_snt(n);

    // In kết quả
    if (k == 0) {
        printf("%d la so sieu nguyen to", n);
    } else {
        printf("%d khong phai so sieu nguyen to", n);
    }
    return 0;
}