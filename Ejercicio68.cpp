// Matriz identidad
#include <iostream>
using namespace std;

int main() {
    int n, a[20][20];
    cout << "Orden de matriz cuadrada (1 a 20): ";
    cin >> n;
    if (n < 1 || n > 20) return 0;
    cout << "Elementos de la matriz: ";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];

    bool identidad = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j && a[i][j] != 1) identidad = false;
            if (i != j && a[i][j] != 0) identidad = false;
        }
    }
    if (identidad) cout << "Es identidad";
    else cout << "No es identidad";
    return 0;
}
