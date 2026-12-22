// Año bisiesto
#include <iostream>
using namespace std;

int main() {
    int ano;
    cout << "Ingrese el año: ";
    cin >> ano;
    if (ano % 400 == 0 || (ano % 4 == 0 && ano % 100 != 0))
        cout << "Bisiesto";
    else
        cout << "No es bisiesto";
    return 0;
}
