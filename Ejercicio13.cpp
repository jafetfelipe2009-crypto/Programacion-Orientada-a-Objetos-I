// Mayor de dos números
#include <iostream>
using namespace std;

int main() {
    double a, b;
    cout << "Ingrese dos numeros: ";
    cin >> a >> b;
    if (a > b) cout << "Mayor: " << a;
    else if (b > a) cout << "Mayor: " << b;
    else cout << "Son iguales";
    return 0;
}
