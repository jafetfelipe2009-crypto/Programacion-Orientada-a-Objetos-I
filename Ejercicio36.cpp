// Números perfectos
#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;
    cout << "Ingrese un entero positivo: ";
    cin >> n;
    for (int i = 1; i <= n / 2; i++)
        if (n % i == 0) suma += i;
    if (n > 0 && suma == n) cout << "Es perfecto";
    else cout << "No es perfecto";
    return 0;
}
