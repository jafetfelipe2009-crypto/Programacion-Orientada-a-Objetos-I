// Invertir arreglo
#include <iostream>
using namespace std;

int main() {
    int n, a[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "N invalido"; return 0; }
    cout << "Ingrese los elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    for (int i = 0; i < n / 2; i++) {
        int aux = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = aux;
    }

    for (int i = 0; i < n; i++) cout << a[i] << " ";
    return 0;
}
