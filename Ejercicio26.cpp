// Contador de dígitos
#include <iostream>
using namespace std;

int main() {
    int n, contador = 0;
    cout << "Ingrese un entero: ";
    cin >> n;
    do {
        contador++;
        n /= 10;
    } while (n != 0);
    cout << "Digitos: " << contador;
    return 0;
}
