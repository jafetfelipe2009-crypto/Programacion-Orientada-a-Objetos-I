// Número primo
#include <iostream>
using namespace std;

int main() {
    int n;
    bool primo = true;
    cout << "Ingrese un numero: ";
    cin >> n;
    if (n < 2) primo = false;
    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) { primo = false; break; }
    }
    if (primo) cout << "Es primo";
    else cout << "No es primo";
    return 0;
}
