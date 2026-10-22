#include <iostream>
#include <vector>
#include <string>
#include <ctime>

using namespace std;

// Clase Fecha
class Fecha {
private:
    int dia;
    int mes;
    int ano;

public:
    Fecha(int d = 1, int m = 1, int a = 2000) : dia(d), mes(m), ano(a) {}

    int getDia() const { return dia; }
    int getMes() const { return mes; }
    int getAno() const { return ano; }

    void Imprimir() const {
        cout << (dia < 10 ? "0" : "") << dia << "/"
             << (mes < 10 ? "0" : "") << mes << "/"
             << ano;
    }
};

class Contacto {
private:
    vector<string> numeros;
    string nombre;
    string correoElectronico;
    string direccion;
    bool estaBloqueado;
    bool eliminado;
    Fecha fechaNacimiento;
public:
    Contacto() : estaBloqueado(false), eliminado(false) {}
    string getNombre() const { return nombre; }
    bool isEliminado() const { return eliminado; }
    bool isBloqueado() const { return estaBloqueado; }
    Fecha getFechaNacimiento() const { return fechaNacimiento; }

    void Registrar() {
        cout << "--- Registrar Contacto ---\n";
        cout << "Nombre: ";
        cin.ignore();
        getline(cin, nombre);

        int cantNumeros;
        cout << "¿Cuántos números de teléfono desea agregar?: ";
        cin >> cantNumeros;
        cin.ignore();

        numeros.clear();
        for (int i = 0; i < cantNumeros; i++) {
            string num;
            cout << "Número " << i + 1 << ": ";
            getline(cin, num);
            numeros.push_back(num);
        }

        cout << "Correo electrónico: ";
        getline(cin, correoElectronico);

        cout << "Dirección: ";
        getline(cin, direccion);

        int d, m, a;
        cout << "Fecha de Nacimiento (Día Mes Año separados por espacio): ";
        cin >> d >> m >> a;
        fechaNacimiento = Fecha(d, m, a);

        estaBloqueado = false;
        eliminado = false;

        cout << "Contacto registrado exitosamente.\n";
    }

    void Editar() {
        cout << "--- Editar Contacto (" << nombre << ") ---\n";
        cout << "Nuevo correo electrónico: ";
        cin.ignore();
        getline(cin, correoElectronico);

        cout << "Nueva dirección: ";
        getline(cin, direccion);

        cout << "Contacto actualizado exitosamente.\n";
    }

    void Eliminar() {
        eliminado = true;
        cout << "El contacto de " << nombre << " ha sido marcado como eliminado.\n";
    }

    void Bloquear() {
        estaBloqueado = true;
        cout << "El contacto de " << nombre << " ha sido bloqueado.\n";
    }

    void Desbloquear() {
        estaBloqueado = false;
        cout << "El contacto de " << nombre << " ha sido desbloqueado.\n";
    }

    void Mostrar() const {
        cout << "-------------------------------------\n";
        cout << "Nombre: " << nombre << "\n";
        cout << "Teléfonos:\n";
        for (const auto& num : numeros) {
            cout << "  - " << num << "\n";
        }
        cout << "Correo: " << correoElectronico << "\n";
        cout << "Dirección: " << direccion << "\n";
        cout << "Fecha de Nacimiento: ";
        fechaNacimiento.Imprimir();
        cout << "\nEstado: " << (estaBloqueado ? "Bloqueado" : "Activo") << "\n";
        cout << "Edad: " << CalcularEdad() << " años\n";
        cout << "-------------------------------------\n";
    }

    int CalcularEdad() const {
        time_t t = time(0);
        tm* now = localtime(&t);
        int anioActual = now->tm_year + 1900;
        int mesActual = now->tm_mon + 1;
        int diaActual = now->tm_mday;

        int edad = anioActual - fechaNacimiento.getAno();

        if (mesActual < fechaNacimiento.getMes() || 
           (mesActual == fechaNacimiento.getMes() && diaActual < fechaNacimiento.getDia())) {
            edad--;
        }

        return edad;
    }
};
void Listar(const vector<Contacto>& agenda) {
    bool encontrados = false;
    for (size_t i = 0; i < agenda.size(); i++) {
        if (!agenda[i].isEliminado()) {
            cout << "\nID [" << i << "]\n";
            agenda[i].Mostrar();
            encontrados = true;
        }
    }
    if (!encontrados) {
        cout << "No hay contactos activos para mostrar.\n";
    }
}
void Buscar(const vector<Contacto>& agenda) {
    string criterio;
    cout << "Ingrese el nombre del contacto a buscar: ";
    cin.ignore();
    getline(cin, criterio);

    bool encontrado = false;
    for (const auto& contacto : agenda) {
        if (!contacto.isEliminado() && contacto.getNombre().find(criterio) != string::npos) {
            contacto.Mostrar();
            encontrado = true;
        }
    }
    if (!encontrado) {
        cout << "No se encontró ningún contacto con ese criterio.\n";
    }
}
void ListarCumpleanosHoy(const vector<Contacto>& agenda) {
    time_t t = time(0);
    tm* now = localtime(&t);
    int diaActual = now->tm_mday;
    int mesActual = now->tm_mon + 1;

    bool hayCumple = false;
    cout << "\n--- Cumpleaños de hoy (" << diaActual << "/" << mesActual << ") ---\n";
    for (const auto& contacto : agenda) {
        if (!contacto.isEliminado()) {
            Fecha f = contacto.getFechaNacimiento();
            if (f.getDia() == diaActual && f.getMes() == mesActual) {
                cout << "¡Hoy es el cumpleaños de: " << contacto.getNombre() << "! (" 
                     << contacto.CalcularEdad() << " años)\n";
                hayCumple = true;
            }
        }
    }
    if (!hayCumple) {
        cout << "Ningún contacto cumple años el día de hoy.\n";
    }
}
int main() {
    vector<Contacto> agenda;
    int opcion;

    do {
        cout << "\n=== Agenda ===\n";
        cout << "1) Registrar nuevo contacto\n";
        cout << "2) Editar contacto\n";
        cout << "3) Listar contacto\n";
        cout << "4) Eliminar Contacto\n";
        cout << "5) Bloquear contacto\n";
        cout << "6) Buscar contacto\n";
        cout << "7) Cumpleaños de hoy\n";
        cout << "0) Salir\n";
        cout << "Seleccione una opción: ";
        cin >> opcion;

        switch (opcion) {
            case 1: {
                Contacto nuevo;
                nuevo.Registrar();
                agenda.push_back(nuevo);
                break;
            }
            case 2: {
                int id;
                Listar(agenda);
                cout << "Ingrese el ID del contacto a editar: ";
                cin >> id;
                if (id >= 0 && id < (int)agenda.size() && !agenda[id].isEliminado()) {
                    agenda[id].Editar();
                } else {
                    cout << "ID inválido.\n";
                }
                break;
            }
            case 3:
                Listar(agenda);
                break;
            case 4: {
                int id;
                Listar(agenda);
                cout << "Ingrese el ID del contacto a eliminar: ";
                cin >> id;
                if (id >= 0 && id < (int)agenda.size() && !agenda[id].isEliminado()) {
                    agenda[id].Eliminar();
                } else {
                    cout << "ID inválido.\n";
                }
                break;
            }
            case 5: {
                int id;
                Listar(agenda);
                cout << "Ingrese el ID del contacto a bloquear: ";
                cin >> id;
                if (id >= 0 && id < (int)agenda.size() && !agenda[id].isEliminado()) {
                    agenda[id].Bloquear();
                } else {
                    cout << "ID inválido.\n";
                }
                break;
            }
            case 6:
                Buscar(agenda);
                break;
            case 7:
                ListarCumpleanosHoy(agenda);
                break;
            case 0:
                cout << "Saliendo del programa...\n";
                break;
            default:
                cout << "Opción inválida. Intente de nuevo.\n";
        }
    } while (opcion != 0);

    return 0;
}