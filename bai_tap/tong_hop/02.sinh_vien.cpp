#include <iostream>
#include <string>

using namespace std;

struct HocSinh
{
    string ten;
    float diem_toan;
    float diem_van;
    float diem_anh_van;

    void nhap()
    {
        cin.ignore();
        cout << "Nhap ten: ";
        getline(cin, ten);
        cout << "Nhap diem toan: ";
        cin >> diem_toan;
        cout << "Nhap diem van: ";
        cin >> diem_van;
        cout << "Nhap diem anh van: ";
        cin >> diem_anh_van;
    }
    float trung_binh()
    {
        return (diem_anh_van + diem_toan + diem_van) / 3;
    }
    void xuat()
    {
        cout << "Ten: " << ten << ", diem: " << trung_binh();
    }
};

void nhap_mang(HocSinh a[], int n) {
    for (int i = 0; i < n; i++)
    {
        cout <<"\nNhap hoc sinh thu " << i << ": ";
        a[i].nhap();
    }
}

void xuat_mang(HocSinh a[], int n) {
    for (int i = 0; i < n; i++)
    {
        a[i].xuat();
        cout << endl;
    }
}

// Tìm học sinh có điểm trung bình cao nhất


int main()
{
    int n = 2;
    HocSinh *a = new HocSinh[n];

    return 0;
}
