// Números pares
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Ingrese limite inferior y superior: ";
    cin >> a >> b;
    if (a > b) { int aux = a; a = b; b = aux; }
    for (int i = a; i <= b; i++)
        if (i % 2 == 0) cout << i << " ";
    return 0;
}
