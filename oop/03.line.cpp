/*Thiết kế các class sau:

	1. Class Point chứa thông tin tọa độ một điểm trong mặt phẳng 2D.
	- Thuộc tính bao gồm:
		+ Tọa độ x (float)
		+ Tọa độ y (float)
	- Các phương thức:
		+ 2 constructor
		+ Phương thức nhập 1 điểm
		+ Phương thức xuất 1 điểm
		+ Phương thức Get để lấy giá trị x, y
		+ Phương thức Set để gán giá trị x, y
	
	2. Class Line chứa thông tin về một đoạn thẳng trong mặt phẳng 2D.
	- Thuộc tính bao gồm:
		+ Điểm bắt đầu (kiểu Point)
		+ Điểm kết thúc (kiểu Point)
	- Các phương thức:
		+ 2 constructor
		+ Phương thức nhập 1 đoạn thẳng
		+ Phương thức xuất 1 đoạn thẳng
		+ Phương thức tính độ dài đoạn thẳng

***************************************************************
* VIẾT CHƯƠNG TRÌNH CHO PHÉP NHẬP XUẤT THÔNG TIN 1 ĐOẠN THẲNG *
*          TÍNH VÀ IN ĐỘ DÀI ĐOẠN THẲNG RA MÀN HÌNH           *
***************************************************************/

class Point
{
private:
    float x, y;
public:
    Point() {
        x = 0;
        y = 0;
    }
    Point(float x, float y = -1) {
        this->x = x;
        this->y = y;
    }

};

class Line {
private:
    Point start, end;
public:

};

int main() {
    Point a = Point(1, 2);
    Point *x = new Point(3);

    return 0;
}