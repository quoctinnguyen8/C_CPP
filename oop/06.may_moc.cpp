/*
Thiết kế các class sau:
    1. class MayMoc bao gồm các thuộc tính:
        - canNang (cân nặng): float;
        - namSanXuat (năm sản xuất): int;
        - thuongHieu (thương hiệu): string;
        - giaBan (giá bán): double;
    * Phương thức:
        - Constructor với đối số mặc định
        - Nhập dữ liệu
        - Xuất dữ liệu
        - Get/Set các thuộc tính

    2. Class MayGiat kế thừa từ class MayMoc, bao gồm các thuộc tính:
        - dungTich (dung tích): float;
        - tieuThuDienNang (mức độ tiêu thụ điện năng tính bằng kWh): float;
        - thoiGianSuDungTrungBinh (thời gian sử dụng TB trong 1 ngày tính bằng giờ): float;
    *Phương thức:
        - Constructor với đối số mặc định
        - Nhập dữ liệu (yêu cầu gọi lại hàm của class cha)
        - Xuất dữ liệu (yêu cầu gọi lại hàm của class cha)
        - Get/Set các thuộc tính
        - Tính số tiền điện phải trả trong 30 ngày sử dụng liên tục, giả sử mức giá điện luôn
        là 2850đ/kWh.
---
Viết chương trình nhập/xuất thông tin của một máy giặt, in ra số tiền điện (dự đoán)
trong 30 ngày sử dụng liên tục
*/

#include <iostream>

using namespace std;

class MayMoc
{
private:
    float canNang;
    int namSanXuat;
    string thuongHieu;
    int giaBan;

public:
    MayMoc() {}
    float getCanNang()
    {
        return canNang;
    }
    void setCanNang(float canNang)
    {
        this->canNang = canNang;
    }
    int getNamSanXuat()
    {
        return namSanXuat;
    }
    void setNamSanXuat(int namSanXuat)
    {
        this->namSanXuat = namSanXuat;
    }
    string getThuongHieu()
    {
        return thuongHieu;
    }
    void setThuongHieu(string thuongHieu)
    {
        this->thuongHieu = thuongHieu;
    }
    int getGiaBan()
    {
        return giaBan;
    }
    void setGiaBan(int giaBan)
    {
        this->giaBan = giaBan;
    }
    void nhap()
    {
        cout << "Nhap can nang: ";
        cin >> canNang;
        cout << "Nhap nam san xuat: ";
        cin >> namSanXuat;
        cout << "Nhap thuong hieu: ";
        cin.ignore();
        getline(cin, thuongHieu);
        cout << "Nhap gia ban: ";
        cin >> giaBan;
    }
    void xuat()
    {
        cout << "Can nang: " << canNang << endl
             << "Nam san xuat: " << namSanXuat << endl
             << "Thuong hieu: " << thuongHieu << endl
             << "Gia ban: " << giaBan << endl;
    }
};

class MayGiat : public MayMoc
{
private:
    float dungTich;
    float tieuThuDienNang;
    float thoiGianSuDungTrungBinh;
    public:
    MayGiat() {}
    float getDungTich()
    {
        return dungTich;
    }
    void setDungTich(float dungTich)
    {
        this->dungTich = dungTich;
    }
    float getTieuThuDienNang()
    {
        return tieuThuDienNang;
    }
    void setTieuThuDienNang(float tieuThuDienNang)
    {
        this->tieuThuDienNang = tieuThuDienNang;
    }
    float getThoiGianSuDungTrungBinh()
    {
        return thoiGianSuDungTrungBinh;
    }
    void setThoiGianSuDungTrungBinh(float thoiGianSuDungTrungBinh)
    {
        this->thoiGianSuDungTrungBinh = thoiGianSuDungTrungBinh;
    }
    void nhap()
    {
        MayMoc::nhap();
        cout << "Nhap dung tich: ";
        cin >> dungTich;
        cout << "Nhap tieu thu dien nang: ";
        cin >> tieuThuDienNang;
        cout << "Nhap thoi gian su dung trung binh: ";
        cin >> thoiGianSuDungTrungBinh;
    }
    void xuat()
    {
        MayMoc::xuat();
        cout << "Dung tich: " << dungTich << endl
             << "Tieu thu dien nang: " << tieuThuDienNang << endl
             << "Thoi gian su dung trung binh: " << thoiGianSuDungTrungBinh << endl;
    }
    float tinhTienDien()
    {
        return tieuThuDienNang * thoiGianSuDungTrungBinh * 30 * 2850;
    }
};

int main()
{
    MayGiat mayGiat;
    mayGiat.nhap();
    mayGiat.xuat();
    cout << "So tien dien trong 30 ngay: " << mayGiat.tinhTienDien() << endl;
    return 0;
}