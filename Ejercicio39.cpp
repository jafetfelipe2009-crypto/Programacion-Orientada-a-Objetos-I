// Mínimo común múltiplo
#include <iostream>
using namespace std;

int main() {
    int a, b, x, y, residuo;
    cout << "Ingrese dos enteros positivos: ";
    cin >> a >> b;
    if (a <= 0 || b <= 0) { cout << "Datos invalidos"; return 0; }
    x = a; y = b;
    while (y != 0) {
        residuo = x % y;
        x = y;
        y = residuo;
    }
    long long mcm = (long long)(a / x) * b;
    cout << "MCM: " << mcm;
    return 0;
}
