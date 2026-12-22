// Suma acumulada
#include <iostream>
using namespace std;

int main() {
    int n;
    long long suma = 0;
    cout << "Ingrese N: ";
    cin >> n;
    if (n < 0) { cout << "N invalido"; return 0; }
    for (int i = 1; i <= n; i++) suma += i;
    cout << "Suma: " << suma;
    return 0;
}
