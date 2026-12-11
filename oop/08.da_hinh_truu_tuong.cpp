#include <iostream>

using namespace std;

class NhanVien
{

public:
    virtual double tinhLuong();
};

class NhanVienThoiVu : public NhanVien
{
};

class NhanVienChinhThuc : public NhanVien
{
};

class NhanVienBanThoiGian : public NhanVien
{
};

int main()
{

    
    return 0;
}