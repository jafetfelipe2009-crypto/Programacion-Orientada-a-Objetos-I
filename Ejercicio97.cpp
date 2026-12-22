// Redimensionamiento dinámico
#include <iostream>
using namespace std;

int main() {
    int n, nueva;
    cout << "Capacidad inicial: ";
    cin >> n;
    if (n <= 0) return 0;
    int *a = new int[n];
    cout << "Ingrese elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << "Nueva capacidad (mayor que la inicial): ";
    cin >> nueva;
    if (nueva <= n) {
        cout << "Capacidad invalida"; delete[] a; return 0;
    }
    int *b = new int[nueva]();
    for (int i = 0; i < n; i++) b[i] = a[i];
    delete[] a;
    a = b;
    cout << "Nuevos elementos: ";
    for (int i = n; i < nueva; i++) cin >> a[i];
    n = nueva;
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    delete[] a;
    return 0;
}
