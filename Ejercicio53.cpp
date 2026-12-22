// Promedio del arreglo
#include <iostream>
using namespace std;

int main() {
    int n, a[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "N invalido"; return 0; }
    cout << "Ingrese los elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    double suma = 0;
    for (int i = 0; i < n; i++) suma += a[i];
    cout << "Promedio: " << suma / n;
    return 0;
}
