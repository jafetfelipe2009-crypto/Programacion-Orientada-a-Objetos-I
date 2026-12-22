// Búsqueda secuencial
#include <iostream>
using namespace std;

int main() {
    int n, a[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "N invalido"; return 0; }
    cout << "Ingrese los elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    int buscado;
    cout << "Valor a buscar: ";
    cin >> buscado;

    int posicion = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] == buscado) { posicion = i; break; }
    }
    if (posicion == -1) cout << "No encontrado";
    else cout << "Posicion: " << posicion + 1;
    return 0;
}
