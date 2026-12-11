#include <iostream>
using namespace std;

struct DiemSinhVien
{
    float chuyenCan;
    float giuaKy;
    float diemCuoiKy;

    void tinhDiemTB()
    {
        float tb = 0;
        tb = (chuyenCan * 0.1) + (giuaKy * 0.4) + (diemCuoiKy * 0.5);
        cout << "diem trung binh cua sv la: " << tb;
    }

    void nhapDiem()
    {
        cout << "nhap diem chuyen can: ";
        cin >> chuyenCan;
        cout << "nhap diem giua ky: ";
        cin >> giuaKy;
        cout << "nhap diem cuoi ky: ";
        cin >> diemCuoiKy;
    }
};

int main()
{
    DiemSinhVien x;
    x.nhapDiem();
    x.tinhDiemTB();
    return 0;
}