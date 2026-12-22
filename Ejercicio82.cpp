// Búsqueda secuencial múltiple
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

    bool encontrado = false;
    for (int i = 0; i < n; i++) {
        if (a[i] == buscado) {
            cout << "Posicion: " << i + 1 << endl;
            encontrado = true;
        }
    }
    if (!encontrado) cout << "No encontrado";
    return 0;
}
