// Ordenamiento de registros
#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string apellido, codigo;
    double nota;
};

int main() {
    Estudiante a[100];
    int n, opcion;
    cout << "Cantidad de estudiantes (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) {
        cout << "Apellido, nota y codigo: ";
        cin >> a[i].apellido >> a[i].nota >> a[i].codigo;
    }
    cout << "1. Apellido  2. Nota  3. Codigo: ";
    cin >> opcion;
    if (opcion < 1 || opcion > 3) return 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            bool cambiar = false;
            if (opcion == 1) cambiar = a[j].apellido > a[j+1].apellido;
            if (opcion == 2) cambiar = a[j].nota < a[j+1].nota;
            if (opcion == 3) cambiar = a[j].codigo > a[j+1].codigo;
            if (cambiar) {
                Estudiante aux = a[j]; a[j] = a[j+1]; a[j+1] = aux;
            }
        }
    }
    for (int i = 0; i < n; i++)
        cout << a[i].apellido << " " << a[i].nota << " "
             << a[i].codigo << endl;
    return 0;
}
