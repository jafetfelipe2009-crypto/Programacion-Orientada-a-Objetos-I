// Unión de arreglos
#include <iostream>
using namespace std;

int main() {
    int a[100], b[100], c[200], n, m, cantidad = 0;
    cout << "Cantidad del primer arreglo (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    cout << "Elementos del primer arreglo: ";
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << "Cantidad del segundo arreglo (1 a 100): ";
    cin >> m;
    if (m < 1 || m > 100) return 0;
    cout << "Elementos del segundo arreglo: ";
    for (int i = 0; i < m; i++) cin >> b[i];
    for (int i = 0; i < n + m; i++) {
        int valor;
        if (i < n) valor = a[i];
        else valor = b[i - n];
        bool existe = false;
        for (int j = 0; j < cantidad; j++)
            if (c[j] == valor) existe = true;
        if (!existe) { c[cantidad] = valor; cantidad++; }
    }
    for (int i = 0; i < cantidad; i++) cout << c[i] << " ";
    return 0;
}
