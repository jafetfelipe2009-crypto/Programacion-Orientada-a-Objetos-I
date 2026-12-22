// Función de número primo
#include <iostream>
using namespace std;

bool esPrimo(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int n;
    cout << "Ingrese un entero: ";
    cin >> n;
    if (esPrimo(n)) cout << "Es primo";
    else cout << "No es primo";
    return 0;
}
