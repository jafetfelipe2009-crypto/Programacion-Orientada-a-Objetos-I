// Intercambio con punteros
#include <iostream>
using namespace std;

void intercambiar(int *a, int *b) {
    int aux = *a;
    *a = *b;
    *b = aux;
}

int main() {
    int a, b;
    cout << "Ingrese dos enteros: ";
    cin >> a >> b;
    intercambiar(&a, &b);
    cout << "a = " << a << ", b = " << b;
    return 0;
}
