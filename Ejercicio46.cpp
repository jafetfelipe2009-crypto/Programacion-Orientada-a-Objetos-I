// Suma recursiva
#include <iostream>
using namespace std;

long long suma(int n) {
    if (n == 0) return 0;
    return n + suma(n - 1);
}

int main() {
    int n;
    cout << "Ingrese N (0 a 1000): ";
    cin >> n;
    if (n < 0 || n > 1000) { cout << "N invalido"; return 0; }
    cout << "Suma: " << suma(n);
    return 0;
}
