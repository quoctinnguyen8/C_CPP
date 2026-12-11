// Tạo struct Date
// Tạo struct Time
// Tạo struct DateTime bao gồm 2 biến thành viên kiểu Date và Time
// Nhập và xuất dữ liệu cho 1 biến kiểu DateTime

#include<iostream>
using namespace std;

struct Date
{
    int day, month, year;
};

struct Time
{
    int hour, min, sec;
};

struct DateTime
{
    Date date;
    Time time;
};

void nhap(DateTime& t) {
    cout << "Nhap ngay thang nam: ";
    cin >> t.date.day >> t.date.month >> t.date.year;
    cout << "Nhap gio phut giay: ";
    cin >> t.time.hour >> t.time.min >> t.time.sec;
}

void xuat(DateTime t) {
    cout << "Ngay thang nam: " << t.date.day << "/" << t.date.month << "/" << t.date.year << endl;
    cout << "Gio phut giay: " << t.time.hour << ":" << t.time.min << ":" << t.time.sec << endl;
}

int main() {
    DateTime t;
    nhap(t);
    xuat(t);
    return 0;
}
