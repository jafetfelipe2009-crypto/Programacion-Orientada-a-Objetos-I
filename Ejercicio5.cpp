// Conversor de temperatura
#include <iostream>
using namespace std;

int main() {
    double c, f, k;
    cout << "Grados Celsius: ";
    cin >> c;
    f = c * 9.0 / 5 + 32;
    k = c + 273.15;
    cout << "Fahrenheit: " << f << endl;
    cout << "Kelvin: " << k << endl;
    return 0;
}
