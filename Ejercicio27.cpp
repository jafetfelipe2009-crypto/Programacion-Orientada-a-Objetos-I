// Número invertido
#include <iostream>
using namespace std;

int main() {
    int n;
    long long invertido = 0;
    cout << "Ingrese un entero: ";
    cin >> n;
    while (n != 0) {
        invertido = invertido * 10 + n % 10;
        n /= 10;
    }
    cout << "Invertido: " << invertido;
    return 0;
}
