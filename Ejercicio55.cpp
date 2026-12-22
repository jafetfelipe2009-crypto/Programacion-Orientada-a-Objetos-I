// Contar positivos y negativos
#include <iostream>
using namespace std;

int main() {
    int n, a[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "N invalido"; return 0; }
    cout << "Ingrese los elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    int positivos = 0, negativos = 0, ceros = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > 0) positivos++;
        else if (a[i] < 0) negativos++;
        else ceros++;
    }
    cout << "Positivos: " << positivos << endl;
    cout << "Negativos: " << negativos << endl;
    cout << "Ceros: " << ceros;
    return 0;
}
