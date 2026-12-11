#include <iostream>

using namespace std;

class HocSinh
{
    // access modifier: phạm vi truy cập của biến và hàm
    //                - public => tương đương struct
    //                - private => chỉ dùng trong class
private:
    string ten;
    float diem_toan;
    float diem_van;
    float diem_anh_van;

public:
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

int main()
{
    HocSinh a;
    a.nhap();
    return 0;
}