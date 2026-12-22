// Fibonacci recursivo
#include <iostream>
using namespace std;

long long fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
    cout << "Ingrese N (0 a 35): ";
    cin >> n;
    if (n < 0 || n > 35) { cout << "N invalido"; return 0; }
    cout << "Fibonacci: " << fibonacci(n);
    return 0;
}
