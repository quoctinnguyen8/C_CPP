// Hoàn thiện struct bên dưới:
// - Nhập xuất (định dạng: yyyy/MM/dd)
// - Kiểm tra ngày tháng năm có hợp lệ hay không
// - Kiểm tra năm nhuận

#include <iostream>
using namespace std;

struct Date
{
    int day, month, year;

    void nhap()
    {
        cout << "Nhap ngay thang nam: ";
        cin >> day >> month >> year;
    }
    void xuat()
    {
        cout << year << "/" << month << "/" << day;
    }
    bool ngayHopLe()
    {
        if (day < 1 || month < 1 || month > 12)
        {
            return false;
        }
        if (day > 30 && (month == 4 || month == 6 || month == 9 || month == 11))
        {
            return false;
        }
        if (month == 2)
        {
            if (namNhuan() == true && day > 29)
                return false;
            else if (day > 28)
                return false;
        }
        if (day > 31)
            return false;
        return true;
    }
    bool namNhuan()
    {
        if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};

int main()
{

    return 0;
}