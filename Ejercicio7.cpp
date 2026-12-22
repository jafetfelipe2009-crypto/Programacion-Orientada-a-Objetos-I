// Intercambio de valores
#include <iostream>
using namespace std;

int main() {
    int a, b, auxiliar;
    cout << "Ingrese a y b: ";
    cin >> a >> b;
    auxiliar = a;
    a = b;
    b = auxiliar;
    cout << "a = " << a << ", b = " << b << endl;
    return 0;
}
