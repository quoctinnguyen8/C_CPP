// Xóa khoảng trắng thừa trong tên nhập vào
#include<iostream>
#include<string>
using namespace std;

string xoa_dau_cach(string a) {
    string b;

    for (int i = 0; i < a.length(); i++) {
        if (a[i] != ' ') {
            b += a[i];
        } else {
            if (b.length() != 0 && b[b.length() - 1] != ' ') {
                b += a[i];
            }
        }
    }

    // xử lý dấu cách thừa
    if (b[b.length() - 1] == ' ') {
        b[b.length() - 1] = '.';
        // b.pop_back();
    }

    return b;
}

int main() {
    string ten;
    cout << "Nhap ten: ";
    getline(cin, ten);


    cout << "Sau khi xoa dau cach thua: " << xoa_dau_cach(ten) << "!";

    return 0;
}