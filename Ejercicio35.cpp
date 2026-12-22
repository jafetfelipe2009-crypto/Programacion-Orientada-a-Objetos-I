// Descomposición factorial
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese un entero mayor que 1: ";
    cin >> n;
    if (n < 2) { cout << "Numero invalido"; return 0; }
    for (int i = 2; i <= n / i; i++) {
        while (n % i == 0) {
            cout << i << " ";
            n /= i;
        }
    }
    if (n > 1) cout << n;
    return 0;
}
