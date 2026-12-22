// Sistema de búsqueda de estudiantes
#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string codigo, nombre;
    double nota;
};

int main() {
    Estudiante a[100];
    int n, opcion;
    cout << "Cantidad de estudiantes (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) {
        cout << "Codigo: "; cin >> a[i].codigo;
        cout << "Nombre completo: "; getline(cin >> ws, a[i].nombre);
        cout << "Nota: "; cin >> a[i].nota;
    }
    do {
        cout << "\n1. Codigo  2. Nombre  3. Nota  0. Salir: ";
        if (!(cin >> opcion)) break;
        if (opcion == 0) break;
        if (opcion < 1 || opcion > 3) continue;
        string texto;
        double nota = 0;
        cout << "Buscar: ";
        if (opcion == 3) cin >> nota;
        else getline(cin >> ws, texto);
        bool encontrado = false;
        for (int i = 0; i < n; i++) {
            if ((opcion == 1 && a[i].codigo == texto) ||
                (opcion == 2 && a[i].nombre == texto) ||
                (opcion == 3 && a[i].nota == nota)) {
                cout << a[i].codigo << " " << a[i].nombre
                     << " " << a[i].nota << endl;
                encontrado = true;
            }
        }
        if (!encontrado) cout << "No encontrado\n";
    } while (opcion != 0);
    return 0;
}
