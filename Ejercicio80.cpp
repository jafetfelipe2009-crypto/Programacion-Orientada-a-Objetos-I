// Top 10
#include <iostream>
using namespace std;

int main() {
    int n;
    double a[100];
    cout << "Cantidad de notas (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "N invalido"; return 0; }
    cout << "Ingrese los notas: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] < a[j + 1]) {
                double aux = a[j];
                a[j] = a[j + 1];
                a[j + 1] = aux;
            }
        }
    }

    for (int i = 0; i < n && i < 10; i++)
        cout << i + 1 << ". " << a[i] << endl;
    return 0;
}
