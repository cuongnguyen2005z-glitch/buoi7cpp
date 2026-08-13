#include <iostream>
using namespace std;

int main() {
    char kytu;
    cout << "Moi nhap ky tu cua ban:  ";
    cin >> kytu;

    switch (kytu)
    {
    case 'A':
        cout << "4.0" << endl;
        break;
    case 'B':
        cout << "3.0" << endl;
        break;
    case 'C':
        cout << "2.0" << endl;
        break;
    case 'D':
        cout << "1.0" << endl;
        break;
    case 'F':
        cout << "0.0" << endl;
        break;        
    default:
        cout << "Diem chu khong hop le";
        break;
    }
    return 0;
}