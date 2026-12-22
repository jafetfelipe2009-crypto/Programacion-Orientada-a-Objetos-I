#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
struct Edad {
    int anios = 0;
    int meses = 0;
    int dias = 0;
    long long totalDias() const {
        return static_cast<long long>(anios) * 365LL +
               static_cast<long long>(meses) * 30LL +
               static_cast<long long>(dias);
    }
    long long totalSegundos() const {
        return totalDias() * 86400LL;
    }
    static Edad desdeTotalDias(long long total) {
        if (total < 0) total = 0;
        Edad e;
        e.anios = static_cast<int>(total / 365LL);
        total %= 365LL;
        e.meses = static_cast<int>(total / 30LL);
        e.dias = static_cast<int>(total % 30LL);
        return e;
    }
};
class Persona {
private:
    std::string nombre;
    Edad edad;
public:
    Persona(std::string nombre, int anios, int meses, int dias)
        : nombre(std::move(nombre)), edad{anios, meses, dias} {}
    long long segundosVividos() const {
        return edad.totalSegundos();
    }
    Edad operator+(const Persona& otra) const {
        return Edad::desdeTotalDias(edad.totalDias() + otra.edad.totalDias());
    }
    Edad operator-(const Persona& otra) const {
        long long diff = std::llabs(edad.totalDias() - otra.edad.totalDias());
        return Edad::desdeTotalDias(diff);
    }
    bool operator==(const Persona& otra) const {
        return edad.anios == otra.edad.anios &&
               edad.meses == otra.edad.meses &&
               edad.dias == otra.edad.dias;
    }
    void mostrarEdad() const {
        cout << nombre << ": "
                  << edad.anios << " anos, "
                  << edad.meses << " meses, "
                  << edad.dias << " dias"
                  << " (" << segundosVividos() << " segundos vividos)\n";
    }
};
int main() {
    Persona p1("Ana", 20, 8, 15);
    Persona p2("Luis", 20, 8, 15);
    Persona p3("Carlos", 25, 4, 20);
    p1.mostrarEdad();
    p2.mostrarEdad();
    p3.mostrarEdad();
    cout << "Ana y Luis tienen la misma edad? " << (p1 == p2 ? "Si" : "No") << "\n";
    Edad suma = p1 + p3;
    cout << "Suma de edades: " << suma.anios << "a " << suma.meses << "m " << suma.dias << "d"
              << " (" << suma.totalSegundos() << " s)\n";
    Edad diferencia = p3 - p1;
    cout << "Diferencia de edades: " << diferencia.anios << "a " << diferencia.meses << "m " << diferencia.dias << "d"
              << " (" << diferencia.totalSegundos() << " s)\n";
    return 0;
}