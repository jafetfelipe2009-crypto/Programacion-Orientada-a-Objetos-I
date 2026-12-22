// Suma mediante punteros
#include <iostream>
using namespace std;

int main() {
    int a[100], n;
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    cout << "Ingrese elementos: ";
    for (int *p = a; p < a + n; p++) cin >> *p;

    long long suma = 0;
    for (int *p = a; p < a + n; p++) suma += *p;
    cout << "Suma: " << suma;
    return 0;
}
