// Número de Armstrong
#include <iostream>
using namespace std;

int main() {
    int n, copia, cantidad = 0, digito;
    long long suma = 0, potencia;
    cout << "Ingrese un entero no negativo: ";
    cin >> n;
    if (n < 0) { cout << "Dato invalido"; return 0; }
    copia = n;
    do { cantidad++; copia /= 10; } while (copia != 0);
    copia = n;
    do {
        digito = copia % 10;
        potencia = 1;
        for (int i = 0; i < cantidad; i++) potencia *= digito;
        suma += potencia;
        copia /= 10;
    } while (copia != 0);
    if (suma == n) cout << "Es Armstrong";
    else cout << "No es Armstrong";
    return 0;
}
