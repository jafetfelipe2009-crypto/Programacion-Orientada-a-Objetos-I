// Resta de matrices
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

    int b[20][20];
    cout << "Elementos de la segunda matriz: ";
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) cin >> b[i][j];

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++)
            cout << a[i][j] - b[i][j] << " ";
        cout << endl;
    }
    return 0;
}
