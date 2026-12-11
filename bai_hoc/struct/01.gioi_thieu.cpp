#include<iostream>

using namespace std;

typedef struct PhanSo {
    int tu;
    int mau;
};

void nhap_mang(PhanSo a[], int n) {
    for (int i = 0; i < n; i++)
    {
        cout << "Phan tu thu " << i << endl
             << " Tu so: ";
        cin >> a[i].tu;
        cout << " Mau so: ";
        cin >> a[i].mau;
    }
}

void xuat_mang(PhanSo a[], int n) {
    for (int i = 0; i < n; i++)
    {
        cout << a[i].tu << "/" << a[i].mau << " ";
    }
}

// trả về vị trí (index) của số lớn nhất
int tim_max(PhanSo a[], int n) {

}

void rut_gon(PhanSo a[], int n){

}

int main() {
    int n;
    cout << "Nhap kich thuoc mang: ";
    cin >> n;

    // Tạo mảng với kích thước đúng N phần tử
    PhanSo* a = new PhanSo[n];

    // Nhập mảng phân số
    nhap_mang(a, n);
    // Xuất mảng phân số
    xuat_mang(a, n);



    return 0;
}