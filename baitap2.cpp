#include <iostream>
using namespace std;

int main()
{
    int a, b, c;
    cout << "Moi nhap vao a: " << endl;
    cin >> a;
    cout << "Moi nhap vao b: " << endl;
    cin >> b;
    cout << "Moi nhap vao c: " << endl;
    cin >> c;
    int maxAB = (a > b) ? a : b;
    int maxABC = (maxAB > c) ? maxAB : c;

    cout << "So lon nhat trong ba so abc la: " << maxABC;
    return 0;
}