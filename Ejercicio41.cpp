// Función de suma
#include <iostream>
using namespace std;

double sumar(double a, double b) {
    return a + b;
}

int main() {
    double a, b;
    cout << "Ingrese dos numeros: ";
    cin >> a >> b;
    cout << "Suma: " << sumar(a, b);
    return 0;
}
