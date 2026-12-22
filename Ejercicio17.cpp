// Calculadora
#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    cout << "Ingrese numero, operador y numero: ";
    cin >> a >> op >> b;
    switch (op) {
        case '+': cout << a + b; break;
        case '-': cout << a - b; break;
        case '*': cout << a * b; break;
        case '/':
            if (b != 0) cout << a / b;
            else cout << "Division entre cero";
            break;
        default: cout << "Operador invalido";
    }
    return 0;
}
