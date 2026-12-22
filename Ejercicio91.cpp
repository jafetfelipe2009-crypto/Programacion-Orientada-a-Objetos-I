// Dirección de memoria
#include <iostream>
using namespace std;

int main() {
    int numero = 25;
    int *p = &numero;
    cout << "Valor: " << *p << endl;
    cout << "Direccion de memoria: " << p << endl;
    return 0;
}
