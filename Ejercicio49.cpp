// MCD recursivo
#include <iostream>
using namespace std;

int mcd(int a, int b) {
    if (b == 0) return a;
    return mcd(b, a % b);
}

int main() {
    int a, b;
    cout << "Ingrese dos enteros no negativos: ";
    cin >> a >> b;
    if (a < 0 || b < 0 || (a == 0 && b == 0)) {
        cout << "Datos invalidos"; return 0;
    }
    cout << "MCD: " << mcd(a, b);
    return 0;
}
