// Insertion Sort
#include <iostream>
using namespace std;

int main() {
    int n, a[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "N invalido"; return 0; }
    cout << "Ingrese los elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    for (int i = 1; i < n; i++) {
        int actual = a[i], j = i - 1;
        while (j >= 0 && a[j] > actual) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = actual;
    }

    for (int i = 0; i < n; i++) cout << a[i] << " ";
    return 0;
}
