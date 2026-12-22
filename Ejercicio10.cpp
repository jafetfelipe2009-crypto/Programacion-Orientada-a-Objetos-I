// Suma de dígitos
#include <iostream>
using namespace std;

int main() {
    int n, suma = 0, digito;
    cout << "Ingrese un entero: ";
    cin >> n;
    while (n != 0) {
        digito = n % 10;
        if (digito < 0) digito = -digito;
        suma += digito;
        n /= 10;
    }
    cout << "Suma de digitos: " << suma << endl;
    return 0;
}
