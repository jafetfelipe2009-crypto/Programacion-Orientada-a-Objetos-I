// Gestión dinámica de estudiantes
#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string codigo, nombre;
    double nota;
};

void mostrar(Estudiante *p) {
    cout << p->codigo << " " << p->nombre
         << " " << p->nota << endl;
}

int main() {
    int capacidad, n = 0, opcion;
    cout << "Capacidad de estudiantes: ";
    cin >> capacidad;
    if (capacidad <= 0) return 0;
    Estudiante *a = new Estudiante[capacidad];
    do {
        cout << "\n1. Registrar  2. Mostrar  3. Buscar  0. Salir: ";
        if (!(cin >> opcion)) break;
        switch (opcion) {
            case 1: {
                if (n == capacidad) {
                    cout << "Registro lleno"; break;
                }
                Estudiante *p = a + n;
                cout << "Codigo: "; cin >> p->codigo;
                bool existe = false;
                for (Estudiante *q = a; q < a + n; q++)
                    if (q->codigo == p->codigo) existe = true;
                if (existe) { cout << "Codigo repetido"; break; }
                cout << "Nombre: "; getline(cin >> ws, p->nombre);
                cout << "Nota: "; cin >> p->nota;
                if (p->nota < 0 || p->nota > 20) {
                    cout << "Nota invalida"; break;
                }
                n++;
                break;
            }
            case 2:
                for (Estudiante *p = a; p < a + n; p++) mostrar(p);
                break;
            case 3: {
                string codigo;
                cout << "Codigo a buscar: "; cin >> codigo;
                bool encontrado = false;
                for (Estudiante *p = a; p < a + n; p++) {
                    if (p->codigo == codigo) {
                        mostrar(p); encontrado = true; break;
                    }
                }
                if (!encontrado) cout << "No encontrado";
                break;
            }
            case 0: break;
            default: cout << "Opcion invalida";
        }
    } while (opcion != 0);
    delete[] a;
    return 0;
}
