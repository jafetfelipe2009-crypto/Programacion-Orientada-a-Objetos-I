// Máximo común divisor
#include <iostream>
using namespace std;

int main() {
    int a, b, residuo;
    cout << "Ingrese dos enteros no negativos: ";
    cin >> a >> b;
    if (a < 0 || b < 0 || (a == 0 && b == 0)) {
        cout << "Datos invalidos"; return 0;
    }
    while (b != 0) {
        residuo = a % b;
        a = b;
        b = residuo;
    }
    cout << "MCD: " << a;
    return 0;
}
