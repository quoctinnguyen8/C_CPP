/*
Thiết kế các class sau:
    1. Class DongHo gồm các thuộc tính:
        - ten (tên): string;
        - thuongHieu (thương hiệu): string;
        - namSanXuat (năm sản xuất): int;
        - giaBan (giá bán): float;
    * Các phương thức:
        - Constructor với đối số mặc định
        - Nhập thông tin đồng hồ
        - Xuất thông tin đồng hồ
        - Các phương thức get/set
    2. Class DongHoThongMinh kế thừa class DongHo, có thêm các thuộc tính:
        - dungLuongPin (dung lượng pin): int;
        - kichThuocManHinh (kích thước màn hình): float;
    * Các phương thức:
        - Constructor với đối số mặc định
        - Nhập/xuất (gọi lại hàm của lớp cha)
        - Các phương thức get/set
Yêu cầu:
    Viết chương trình cho phép nhập vào một mảng DongHoThongMinh,
    xuất danh sách vừa nhập ra màn hình.
*/
#include <iostream>
using namespace std;

class DongHo
{
protected:
    string ten;
    string thuongHieu;
    int namSanXuat;
    float giaBan;

public:
    DongHo(){}
    DongHo(string ten, string thuongHieu = "", int namSanXuat = 2000, float giaBan = 1000)
    {
        this->ten = ten;
        this->thuongHieu = thuongHieu;
        this->namSanXuat = namSanXuat;
        this->giaBan = giaBan;
    }
    string getTen()
    {
        return this->ten;
    }
    string getThuongHieu()
    {
        return this->thuongHieu;
    }
    int getNamSanXuat()
    {
        return this->namSanXuat;
    }
    float getGiaBan()
    {
        return this->giaBan;
    }
    void setTen(string ten)
    {
        this->ten = ten;
    }
    void setThuongHieu(string thuongHieu)
    {
        this->thuongHieu = thuongHieu;
    }
    void setNamSanXuat(int namSanXuat)
    {
        this->namSanXuat = namSanXuat;
    }
    void setGiaBan(float giaBan)
    {
        this->giaBan = giaBan;
    }

    void nhap()
    {
        cin.ignore();
        cout << "Nhap ten: ";
        getline(cin, ten);
        cout << "Nhap thuong hieu: ";
        getline(cin, thuongHieu);
        cout << "Nhap nam san xuat: ";
        cin >> namSanXuat;
        cout << "Nhap gia ban: ";
        cin >> giaBan;
    }

    void xuat()
    {
        cout << ten << " - " << thuongHieu << " - "
             << namSanXuat << " - " << giaBan << endl;
    }
};

class DongHoThongMinh : public DongHo
{
private:
    int dungLuongPin;
    float kichThuocManHinh;

public:
    DongHoThongMinh() {}
    DongHoThongMinh(string ten, string thuongHieu = "", int namSanXuat = 2000, float giaBan = 1000, int pin = 1200, float mh = 2.1) : DongHo(ten, thuongHieu, namSanXuat, giaBan)
    {
        dungLuongPin = pin;
        kichThuocManHinh = mh;
    }
    int getDungLuongPin()
    {
        return dungLuongPin;
    }
    float getKichThuocManHinh()
    {
        return kichThuocManHinh;
    }
    void setDungLuongPin(int dungLuongPin)
    {
        this->dungLuongPin = dungLuongPin;
    }
    void setKichThuocManHinh(float kichThuocManHinh)
    {
        this->kichThuocManHinh = kichThuocManHinh;
    }

    void nhap() {
        DongHo::nhap();
        cout << "Nhap dung luong pin: ";
        cin >> dungLuongPin;
        cout << "Nhap kich thuoc man hinh: ";
        cin >> kichThuocManHinh;
    }
    void xuat() {
        cout << ten << " - " << thuongHieu << " - "
             << namSanXuat << " - " << giaBan << " - "
             << dungLuongPin << " - " << kichThuocManHinh << endl;
    }

};

void nhapMang(DongHoThongMinh a[], int n) {
    for (int i = 0; i < n; i++)
    {
        a[i].nhap();
    }
}

int main()
{
    int n;
    cout << "Nhap kich thuoc mang: ";
    cin >> n;

    DongHoThongMinh a;
    a.getTen();
    return 0;
}