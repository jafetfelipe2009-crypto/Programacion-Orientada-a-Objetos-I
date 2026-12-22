// Quick Sort
#include <iostream>
using namespace std;

int particion(int a[], int izq, int der) {
    int pivote = a[der], i = izq;
    for (int j = izq; j < der; j++) {
        if (a[j] <= pivote) {
            int aux = a[i]; a[i] = a[j]; a[j] = aux;
            i++;
        }
    }
    int aux = a[i]; a[i] = a[der]; a[der] = aux;
    return i;
}

void quickSort(int a[], int izq, int der) {
    if (izq >= der) return;
    int p = particion(a, izq, der);
    quickSort(a, izq, p - 1);
    quickSort(a, p + 1, der);
}

int main() {
    int n, a[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "N invalido"; return 0; }
    cout << "Ingrese los elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];
    quickSort(a, 0, n - 1);

    for (int i = 0; i < n; i++) cout << a[i] << " ";
    return 0;
}
