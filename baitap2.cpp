#include <iostream>
using namespace std;

int main() {
    short a, b, c;
    cout << "Moi nhap vao a: " << endl;
    cin >> a;
    cout << "Moi nhap vao b: " << endl;
    cin >> b;
    cout << "Moi nhap vao c: " << endl;
    cin >> c;
    short maxAB = (a > b) ? a : b;
    short maxABC = (maxAB > c) ? maxAB : c;

    cout << "So lon nhat trong ba so abc la: " << maxABC;
    return 0;
}