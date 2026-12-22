// Números amigos
#include <iostream>
using namespace std;

int main() {
    int a, b, sumaA = 0, sumaB = 0;
    cout << "Ingrese dos enteros positivos: ";
    cin >> a >> b;
    for (int i = 1; i <= a / 2; i++)
        if (a % i == 0) sumaA += i;
    for (int i = 1; i <= b / 2; i++)
        if (b % i == 0) sumaB += i;
    if (a > 0 && b > 0 && a != b && sumaA == b && sumaB == a)
        cout << "Son amigos";
    else cout << "No son amigos";
    return 0;
}
