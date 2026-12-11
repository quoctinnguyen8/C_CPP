#include <iostream>
#include <string>

using namespace std;

int main()
{
    string ten;

    cout << "Nhap ten: ";
    getline(cin, ten);

    if (ten[0] >= 'a' && ten[0] <= 'z') {
        ten[0] -= 32;
    }

    for (int i = 1; i < ten.length(); i++)
    {
        if (ten[i - 1] != ' ' && ten[i] >= 'A' && ten[i] <= 'Z') {
            ten[i] += 32;
        } else if (ten[i - 1] == ' ' && ten[i] >= 'a' && ten[i] <= 'z') {
            ten[i] -= 32;
        }
    }

    cout << ten;
    return 0;
}