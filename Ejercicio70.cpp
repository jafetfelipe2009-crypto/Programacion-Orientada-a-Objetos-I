// Multiplicación de matrices
#include <iostream>
using namespace std;

int main() {
    int f1, c1, f2, c2, a[20][20], b[20][20];
    long long c[20][20] = {};
    cout << "Filas y columnas de A: ";
    cin >> f1 >> c1;
    cout << "Filas y columnas de B: ";
    cin >> f2 >> c2;
    if (f1 < 1 || f1 > 20 || c1 < 1 || c1 > 20 ||
        f2 < 1 || f2 > 20 || c2 < 1 || c2 > 20 || c1 != f2) {
        cout << "Dimensiones incompatibles"; return 0;
    }
    cout << "Elementos de A: ";
    for (int i = 0; i < f1; i++)
        for (int j = 0; j < c1; j++) cin >> a[i][j];
    cout << "Elementos de B: ";
    for (int i = 0; i < f2; i++)
        for (int j = 0; j < c2; j++) cin >> b[i][j];
    for (int i = 0; i < f1; i++)
        for (int j = 0; j < c2; j++)
            for (int k = 0; k < c1; k++)
                c[i][j] += (long long)a[i][k] * b[k][j];
    for (int i = 0; i < f1; i++) {
        for (int j = 0; j < c2; j++) cout << c[i][j] << " ";
        cout << endl;
    }
    return 0;
}
