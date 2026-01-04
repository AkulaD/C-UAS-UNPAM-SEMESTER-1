#include <iostream>
using namespace std;

void tukar(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    cout << "Masukkan angka pertama: ";
    cin >> x;
    cout << "Masukkan angka kedua: ";
    cin >> y;

    cout << "Sebelum ditukar:" << endl;
    cout << "x = " << x << ", y = " << y << endl;

    tukar(&x, &y);

    cout << "Setelah ditukar:" << endl;
    cout << "x = " << x << ", y = " << y << endl;

    system("pause");
    return 0;
}
