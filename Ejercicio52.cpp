// Suma de elementos
#include <iostream>
using namespace std;

int main() {
    int n, a[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "N invalido"; return 0; }
    cout << "Ingrese los elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    long long suma = 0;
    for (int i = 0; i < n; i++) suma += a[i];
    cout << "Suma: " << suma;
    return 0;
}
