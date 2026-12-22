// Función de paridad
#include <iostream>
using namespace std;

bool esPar(int n) {
    return n % 2 == 0;
}

int main() {
    int n;
    cout << "Ingrese un entero: ";
    cin >> n;
    if (esPar(n)) cout << "Par";
    else cout << "Impar";
    return 0;
}
