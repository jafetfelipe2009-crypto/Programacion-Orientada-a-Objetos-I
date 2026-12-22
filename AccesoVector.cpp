#include <iostream>
#include <vector>
#include <stdexcept>
using namespace std;
int main() {
    vector<int> numeros = {10, 20, 30, 40, 50};
    int posicion;

    cout << "Ingrese una posicion (0 a 4): ";
    cin >> posicion;

    try {
        if (posicion < 0 || posicion >= static_cast<int>(numeros.size())) {
            throw std::out_of_range("Posicion fuera de rango. Debe estar entre 0 y 4.");
        }

        // Tambien se puede usar numeros.at(posicion)
        cout << "Elemento en la posicion " << posicion << ": " << numeros.at(posicion) << "\n";
    } catch (const std::out_of_range& e) {
        cerr << "Error: " << e.what() << "\n";
    }

    return 0;
}