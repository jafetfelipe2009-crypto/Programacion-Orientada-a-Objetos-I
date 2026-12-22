// División y módulo
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Ingrese dos enteros: ";
    cin >> a >> b;
    if (b != 0) {
        cout << "Cociente: " << a / b << endl;
        cout << "Residuo: " << a % b << endl;
    } else {
        cout << "Divisor invalido" << endl;
    }
    return 0;
}
