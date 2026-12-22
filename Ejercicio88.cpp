// Buscar en matriz
#include <iostream>
using namespace std;

int main() {
    int m, n, a[20][20];
    cout << "Filas y columnas (1 a 20): ";
    cin >> m >> n;
    if (m < 1 || m > 20 || n < 1 || n > 20) return 0;
    cout << "Elementos de la matriz por filas: ";
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];

    int buscado;
    cout << "Valor a buscar: ";
    cin >> buscado;

    bool encontrado = false;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] == buscado) {
                cout << "Fila " << i + 1 << ", columna " << j + 1 << endl;
                encontrado = true;
            }
        }
    }
    if (!encontrado) cout << "No encontrado";
    return 0;
}
