// Número par o impar
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese un entero: ";
    cin >> n;
    if (n % 2 == 0) cout << "Par";
    else cout << "Impar";
    return 0;
}
