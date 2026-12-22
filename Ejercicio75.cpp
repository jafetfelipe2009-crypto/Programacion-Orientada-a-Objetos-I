// Shell Sort
#include <iostream>
using namespace std;

int main() {
    int n, a[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "N invalido"; return 0; }
    cout << "Ingrese los elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    for (int salto = n / 2; salto > 0; salto /= 2) {
        for (int i = salto; i < n; i++) {
            int actual = a[i], j = i;
            while (j >= salto && a[j - salto] > actual) {
                a[j] = a[j - salto];
                j -= salto;
            }
            a[j] = actual;
        }
    }

    for (int i = 0; i < n; i++) cout << a[i] << " ";
    return 0;
}
