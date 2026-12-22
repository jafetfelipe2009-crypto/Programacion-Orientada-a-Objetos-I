// Potencia recursiva
#include <iostream>
using namespace std;

double potencia(double base, int exponente) {
    if (exponente == 0) return 1;
    return base * potencia(base, exponente - 1);
}

int main() {
    double base;
    int exponente;
    cout << "Ingrese base y exponente (0 a 100): ";
    cin >> base >> exponente;
    if (exponente < 0 || exponente > 100) {
        cout << "Exponente invalido"; return 0;
    }
    cout << "Potencia: " << potencia(base, exponente);
    return 0;
}
