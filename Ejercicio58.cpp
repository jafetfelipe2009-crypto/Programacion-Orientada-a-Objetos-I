// Frecuencia de elementos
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
        bool repetido = false;
        for (int j = 0; j < i; j++)
            if (a[i] == a[j]) repetido = true;
        if (!repetido) {
            int veces = 0;
            for (int j = 0; j < n; j++)
                if (a[i] == a[j]) veces++;
            cout << a[i] << ": " << veces << endl;
        }
    }
    return 0;
}
