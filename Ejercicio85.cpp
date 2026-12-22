// Primera aparición
#include <iostream>
using namespace std;

int main() {
    int n, a[100];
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

    int buscado;
    cout << "Valor a buscar: ";
    cin >> buscado;

    int izq = 0, der = n - 1, posicion = -1;
    while (izq <= der) {
        int medio = (izq + der) / 2;
        if (a[medio] == buscado) {
            posicion = medio;
            der = medio - 1;
        } else if (a[medio] < buscado) izq = medio + 1;
        else der = medio - 1;
    }

    if (posicion == -1) cout << "No encontrado";
    else cout << "Posicion: " << posicion + 1;
    return 0;
}
