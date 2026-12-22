// Búsqueda binaria recursiva
#include <iostream>
using namespace std;

int buscar(int a[], int izq, int der, int valor) {
    if (izq > der) return -1;
    int medio = (izq + der) / 2;
    if (a[medio] == valor) return medio;
    if (a[medio] < valor)
        return buscar(a, medio + 1, der, valor);
    return buscar(a, izq, medio - 1, valor);
}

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
    int posicion = buscar(a, 0, n - 1, buscado);

    if (posicion == -1) cout << "No encontrado";
    else cout << "Posicion: " << posicion + 1;
    return 0;
}
