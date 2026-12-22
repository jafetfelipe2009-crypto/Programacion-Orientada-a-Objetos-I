// Modificar mediante punteros
#include <iostream>
using namespace std;

void modificar(int *p, int valor) {
    *p = valor;
}

int main() {
    int numero, nuevo;
    cout << "Ingrese valor inicial y nuevo: ";
    cin >> numero >> nuevo;
    modificar(&numero, nuevo);
    cout << "Valor modificado: " << numero;
    return 0;
}
