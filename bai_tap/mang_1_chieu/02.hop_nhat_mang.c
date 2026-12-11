// Cho 2 mảng được sắp xếp tăng dần
// Viết chương trình gộp 2 mảng thành 1 mảng duy nhất
// và giữ nguyên tính chất tăng dần sau khi gộp

#include <stdio.h>

int main() {
    int a[] = {4, 8, 11, 18};
    int b[] = {1, 10, 17, 28, 70, 90};
    int c[100];
    int a_n = 4, b_n = 6, c_n = a_n + b_n;
    int i = 0, j = 0, k = 0;

    while (i < a_n && j < b_n) {
        if (a[i] < b[j]) {
            c[k] = a[i];
            i++;
        } else {
            c[k] = b[j];
            j++;
        }
        k++;
    }

    while (i < a_n)
    {
        c[k] = a[i];
        i++;
        k++;
    }

    while (j < b_n) {
        c[k++] = b[j++];
    }

    printf("Sau khi hop nhat: ");
    for (int i = 0; i < c_n; i++)
    {
        printf("%d ", c[i]);
    }
    
    return 0;
}