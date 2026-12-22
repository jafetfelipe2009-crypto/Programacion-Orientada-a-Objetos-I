// Número capicúa
#include <iostream>
using namespace std;

int main() {
    int n, copia;
    long long inverso = 0;
    cout << "Ingrese un entero no negativo: ";
    cin >> n;
    if (n < 0) 
    { cout << "No es capicua";
    return 0; }
    copia = n;
    while (copia != 0) {
        inverso = inverso * 10 + copia % 10;
        copia /= 10;
    }
    if (n == inverso) cout << "Capicua";
    else cout << "No es capicua";
    return 0;
}
