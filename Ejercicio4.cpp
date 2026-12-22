// Promedio de notas
#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Ingresa la cantidad de notas: ";
    cin >> n;

    if (n <= 0) {
        cout << "La cantidad debe ser mayor que 0." << endl;
        return 1;
    }

    double nota, suma = 0.0;

    for (int i = 1; i <= n; ++i) {
        cout << "Ingresa la nota " << i << ": ";
        cin >> nota;
        suma += nota;
    }

    double promedio = suma / n;

    cout << "El promedio es: " << promedio << endl;

    return 0;
}

