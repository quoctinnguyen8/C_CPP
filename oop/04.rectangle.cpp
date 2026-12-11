/*
Thiết kế class Rectangle (hình chữ nhật) theo mô tả sau:

**************************************************
*  length: float                                 *
*  width: float                                  *
**************************************************
*  Rectangle()                                   *
*  Rectangle(_length: float, _width: float)      *
*  GetLength(): float                            *
*  GetWidth(): float                             *
*  SetLength(_length: float): void               *
*  SetWidth(_width: float): void                 *
*  GetArea(): float                              *
*  GetPerimeter(): float                         *
**************************************************

Viết chương trình cho phép nhập giá trị hình chữ nhật
từ bàn phím, in ra màn hình giá trị vừa nhập, chu vi
và diện tích hình đó

Ghi chú: Không sử dụng hàm nhập/xuất cho bài này
- Area: diện tích
- Perimeter: chu vi
*/
#include <iostream>
using namespace std;

class Rectangle
{
private:
    float width, height;

public:
    Rectangle()
    {
        width = height = 0;
    }
    Rectangle(float _width, float _height)
    {
        width = _width;
        height = _height;
    }

    // getter/setter
    float getWidth()
    {
        return width;
    }
    float getHeight()
    {
        return height;
    }
    void setWidth(float _w)
    {
        width = _w;
    }
    void setHeight(float _h)
    {
        height = _h;
    }

    float getArea()
    {
        return width * height;
    }
    float getPerimeter()
    {
        return (width + height) * 2;
    }
};

int main()
{
    Rectangle a;
    int t;
    cout << "Nhap chieu rong: ";
    cin >> t;
    a.setWidth(t);
    cout << "Nhap chieu cao: ";
    cin >> t;
    a.setHeight(t);

    cout << "Dien tich: " << a.getArea() << endl
         << "Chu vi: " << a.getPerimeter();

    return 0;
}