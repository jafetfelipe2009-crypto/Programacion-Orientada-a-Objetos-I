// Insertar ordenadamente
#include <iostream>
using namespace std;

int main() {
    int n, a[101];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "N invalido"; return 0; }
    cout << "Ingrese elementos en orden ascendente: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    for (int i = 1; i < n; i++) {
        if (a[i] < a[i - 1]) {
            cout << "El arreglo debe estar ordenado"; return 0;
        }
    }

    int nuevo, i = n - 1;
    cout << "Nuevo elemento: ";
    cin >> nuevo;
    while (i >= 0 && a[i] > nuevo) {
        a[i + 1] = a[i];
        i--;
    }
    a[i + 1] = nuevo;
    n++;

    for (int i = 0; i < n; i++) cout << a[i] << " ";
    return 0;
}
