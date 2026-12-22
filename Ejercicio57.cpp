// Eliminar duplicados
#include <iostream>
using namespace std;

int main() {
    int n, a[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "N invalido"; return 0; }
    cout << "Ingrese los elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    for (int i = 0; i < n; i++) {
        int j = i + 1;
        while (j < n) {
            if (a[i] == a[j]) {
                for (int k = j; k < n - 1; k++) a[k] = a[k + 1];
                n--;
            } else j++;
        }
    }

    for (int i = 0; i < n; i++) cout << a[i] << " ";
    return 0;
}
