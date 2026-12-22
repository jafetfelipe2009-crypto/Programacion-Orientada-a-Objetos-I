// Memoria dinámica
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Cantidad de elementos: ";
    cin >> n;
    if (n <= 0) return 0;
    int *a = new int[n];
    cout << "Ingrese elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    delete[] a;
    return 0;
}
