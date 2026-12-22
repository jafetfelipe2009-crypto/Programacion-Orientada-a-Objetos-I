// Último dígito
#include <iostream>
using namespace std;

int main() {
    int n, digito;
    cout << "Ingrese un entero: ";
    cin >> n;
    digito = n % 10;
    if (digito < 0) digito = -digito;
    cout << "Ultimo digito: " << digito << endl;
    return 0;
}
