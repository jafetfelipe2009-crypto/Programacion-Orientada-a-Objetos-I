// Tipo de triángulo
#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    cout << "Ingrese los tres lados: ";
    cin >> a >> b >> c;
    if (a <= 0 || b <= 0 || c <= 0 ||
        a + b <= c || a + c <= b || b + c <= a)
        cout << "No forma un triangulo";
    else if (a == b && b == c) cout << "Equilatero";
    else if (a == b || a == c || b == c) cout << "Isosceles";
    else cout << "Escaleno";
    return 0;
}
