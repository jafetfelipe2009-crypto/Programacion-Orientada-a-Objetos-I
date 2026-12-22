// Área de un triángulo
#include <iostream>
using namespace std;

int main() {
    double base, altura;
    cout << "Ingrese base y altura: ";
    cin >> base >> altura;
    if (base > 0 && altura > 0)
        cout << "Area: " << base * altura / 2 << endl;
    else
        cout << "Medidas invalidas" << endl;
    return 0;
}
