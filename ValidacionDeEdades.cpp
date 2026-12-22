#include <iostream>
#include <stdexcept>
using namespace std;
void validarEdad(int edad) {
    if (edad < 0) {
        throw std::invalid_argument("La edad no puede ser un numero negativo.");
    }
}
int main() {
    int edad;
    cout << "Ingrese la edad de la persona: ";
    cin >> edad;
    try {
        validarEdad(edad);
        cout << "Edad valida: " << edad << " anos.\n";
    } catch (const std::exception& e) {
        cerr << "Error de validacion: " << e.what() << "\n";
    }
    return 0;
}