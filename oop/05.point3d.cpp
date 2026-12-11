// Thiết kế class Point3D dùng để mô tả 1 điểm trong hệ trục tọa độ Oxyz
// Tính khoảng cách giữa 2 điểm trong hệ tọa độ 3D

#include <iostream>
#include <cmath>

using namespace std;

class Point
{
protected:
    int x, y;

public:
    // constructor
    Point()
    {
        x = 1;
        y = 1;
    }

    // getter cho biến x
    int getX()
    {
        return x;
    }
    // setter cho biến x
    void setX(int x)
    {
        this->x = x;
    }
    // getter cho biến y
    int getY()
    {
        return y;
    }
    // setter cho biến y
    void setY(int y)
    {
        this->y = y;
    }

    void xuat()
    {
        cout << "(" << x << "," << y << ")";
    }

    float tinhKhoangCach(Point a)
    {
        int dx = this->x - a.x;
        int dy = this->y - a.y;
        float k = sqrt(dx * dx + dy * dy);
        return k;
    }
};

class Point3D : public Point
{
private:
    int z;

public:
    int getZ()
    {
        return z;
    }
    void setZ(int z)
    {
        this->z = z;
    }
    void xuat()
    {
        cout << "(" << x << "," << y << "," << z << ")";
    }

    // viết lại hàm tính khoảng cách cho 3D
    
};


int main() {
    // nhập xuất và tính khoảng cách giữa 2 điểm 3D


    return 0;
}
