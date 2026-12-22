// Primos en un intervalo
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Ingrese los limites: ";
    cin >> a >> b;
    if (a > b) { int aux = a; a = b; b = aux; }
    for (int n = a; n <= b; n++) {
        bool primo = n >= 2;
        for (int i = 2; i <= n / i; i++) {
            if (n % i == 0) { primo = false; break; }
        }
        if (primo) cout << n << " ";
    }
    return 0;
}
