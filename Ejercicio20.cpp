// Cajero automático
#include <iostream>
using namespace std;

int main() {
    double saldo, retiro;
    cout << "Ingrese saldo y monto a retirar: ";
    cin >> saldo >> retiro;
    if (saldo < 0 || retiro <= 0) cout << "Monto invalido";
    else if (retiro > saldo) cout << "Saldo insuficiente";
    else {
        saldo -= retiro;
        cout << "Retiro exitoso. Saldo: " << saldo;
    }
    return 0;
}
