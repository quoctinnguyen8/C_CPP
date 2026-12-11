// Hoàn thiện chương trình xử lý phân số với các yêu cầu sau:
// - Sử dụng cú pháp C++
// - Sử dụng struct
// - Các chức năng gồm: nhập xuất mảng phân số, tìm phân số lớn nhất,
//   sắp xếp mảng phân số tăng dần, in ra mảng phân số sau khi đã rút gọn

#include<iostream>

using namespace std;

struct PhanSo {
    int tu, mau;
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

int ucln(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

PhanSo rut_gon(PhanSo a) {
    PhanSo b;
    int k = ucln(a.tu, a.mau);
    b.tu = a.tu / k;
    b.mau = a.mau / k;
    return b;
}

int tim_imax(PhanSo a[], int n) {
    int imax = 0;
    for (int i = 1; i < n; i++)
    {
        float max = (float) a[imax].tu / a[imax].mau;
        float k = (float) a[i].tu / a[i].mau;
        if (k > max) {
            imax = i;
        }
    }
    return imax;
}

void sap_xep(PhanSo a[], int n) {
    for (int i = 0; i < n; i++)
    {
        int imin = i;
        for (int j = i + 1; j < n; j++) {
            float min = (float) a[imin].tu / a[imin].mau;
            float k = (float) a[j].tu / a[j].mau;
            if (k < min) {
                imin = j;
            }
        }
        if (imin != i) {
            PhanSo t = a[imin];
            a[imin] = a[i];
            a[i] = t;
        }
    }
}

void rut_gon_mang(PhanSo a[], int n) {
    for (int i = 0; i < n; i++)
    {
        a[i] = rut_gon(a[i]);
    }
}

int main() {
    int n;
    cout << "Nhap kich thuoc mang: ";
    cin >> n;

    PhanSo *a = new PhanSo[n];

    nhap_mang(a, n);

    cout << "Mang vua nhap: ";
    xuat_mang(a, n);
    
    rut_gon_mang(a, n);
    cout << "\nMang sau khi rut gon: ";
    xuat_mang(a, n);

    int imax = tim_imax(a, n);
    cout << "\nPhan so lon nhat: " << a[imax].tu << "/" << a[imax].mau;

    sap_xep(a, n);
    cout << "\nMang sau khi sap xep: ";
    xuat_mang(a, n);

    return 0;
}