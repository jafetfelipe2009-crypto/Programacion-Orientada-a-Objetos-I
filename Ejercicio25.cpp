// Factorial iterativo
#include <iostream>
using namespace std;

int main() {
    int n;
    long long factorial = 1;
    cout << "Ingrese N (0 a 20): ";
    cin >> n;
    if (n < 0 || n > 20) { cout << "N invalido"; return 0; }
    for (int i = 1; i <= n; i++) factorial *= i;
    cout << "Factorial: " << factorial;
    return 0;
}
