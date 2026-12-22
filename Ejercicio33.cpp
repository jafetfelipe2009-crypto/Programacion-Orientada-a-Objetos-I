// Cantidad de primos
#include <iostream>
using namespace std;

int main() {
    int n, cantidad = 0;
    cout << "Ingrese N: ";
    cin >> n;
    for (int j = 2; j <= n; j++) {
        bool primo = true;
        for (int i = 2; i <= j / i; i++) {
            if (j % i == 0) { primo = false; break; }
        }
        if (primo) cantidad++;
    }
    cout << "Cantidad de primos: " << cantidad;
    return 0;
}
