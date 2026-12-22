#include <iostream>
#include <stdexcept>
using namespace std;
double dividir(double dividendo, double divisor) {
    if (divisor == 0.0) {
        throw std::runtime_error("No se puede dividir entre cero.");
    }
    return dividendo / divisor;
}
int main() {
    double a, b;

    cout << "Ingrese el dividendo: ";
    cin >> a;

    cout << "Ingrese el divisor: ";
    cin >> b;

    try {
        double resultado = dividir(a, b);
        cout << "Resultado: " << resultado << "\n";
    } catch (const std::exception& e) {
        cerr << "Error: " << e.what() << "\n";
    }

    return 0;
}