// Búsqueda en matriz ordenada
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

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if ((i > 0 && a[i][j] < a[i-1][j]) ||
                (j > 0 && a[i][j] < a[i][j-1])) {
                cout << "Matriz no ordenada"; return 0;
            }
        }
    }

    int buscado;
    cout << "Valor a buscar: ";
    cin >> buscado;

    int i = 0, j = n - 1;
    bool encontrado = false;
    while (i < m && j >= 0) {
        if (a[i][j] == buscado) {
            cout << "Fila " << i + 1 << ", columna " << j + 1;
            encontrado = true;
            break;
        } else if (a[i][j] > buscado) j--;
        else i++;
    }
    if (!encontrado) cout << "No encontrado";
    return 0;
}
