// Class Point chứa thông tin tọa độ một điểm trong mặt phẳng 2D.
// - Thuộc tính bao gồm:
// 	+ Tọa độ x (float)
// 	+ Tọa độ y (float) 
// Nhập và xuất thông tin của 1 điểm trong mặt phẳng 2D
#include<iostream>
#include<cmath>

using namespace std;

class Point {
private:
    int x, y;

public:
    // constructor
    Point() {
        x = 1;
        y = 1;
    }

    // getter cho biến x
    int getX() {
        return x;
    }
    // setter cho biến x
    void setX(int x) {
        this->x = x;
    }
    // getter cho biến y
    int getY() {
        return y;
    }
    // setter cho biến y
    void setY(int y) {
        this->y = y;
    }

    void xuat() {
        cout << "(" << x << "," << y << ")";
    }

    float tinhKhoangCach(Point a) {
        int dx = this->x - a.x;
        int dy = this->y - a.y;
        float k = sqrt(dx * dx + dy * dy);
        return k;
    }
};

int main() {
    Point a;
    Point b;
    // tọa độ điểm a
    a.setX(1);
    a.setY(2);

    // tọa độ điểm b
    b.setX(5);
    b.setY(10);


    float kc = a.tinhKhoangCach(b);

    cout << kc;

    Point *c = new Point();
    c->setX(9);
    c->setY(20);

    kc = c->tinhKhoangCach(a);

    return 0;
}