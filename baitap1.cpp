#include <iostream>
using namespace std;

int main() {
    float point;
    cout << "Moi nhap point: ";
    cin >> point;

    if (point < 0 || point >10)
    {
        cout << "Diem khong hop le" << endl;
    }
    else if (point >= 8)
    {
        cout << "Gioi" << endl;
    }
    else if (point >= 6.5)
    {
        cout << "Kha" << endl;
    }
    else if (point >= 5)
    {
        cout << "Trung binh" << endl;
    }
    else 
    {
        cout << "Yeu" << endl;
    }
    return 0;
}