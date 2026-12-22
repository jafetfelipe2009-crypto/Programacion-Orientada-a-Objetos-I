// Rotación de elementos
#include <iostream>
using namespace std;

int main() {
    int n, a[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "N invalido"; return 0; }
    cout << "Ingrese los elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    int k;
    cout << "Posiciones a rotar: ";
    cin >> k;
    if (k < 0) { cout << "K invalido"; return 0; }
    k = k % n;
    for (int i = 0; i < k; i++) {
        int ultimo = a[n - 1];
        for (int j = n - 1; j > 0; j--) a[j] = a[j - 1];
        a[0] = ultimo;
    }

    for (int i = 0; i < n; i++) cout << a[i] << " ";
    return 0;
}
