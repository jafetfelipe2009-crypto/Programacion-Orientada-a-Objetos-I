// Matriz simétrica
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

    bool simetrica = true;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i][j] != a[j][i]) simetrica = false;
    if (simetrica) cout << "Es simetrica";
    else cout << "No es simetrica";
    return 0;
}
