// Merge Sort
#include <iostream>
using namespace std;

void mezclar(int a[], int izq, int medio, int der) {
    int aux[100], i = izq, j = medio + 1, k = 0;
    while (i <= medio && j <= der) {
        if (a[i] <= a[j]) aux[k++] = a[i++];
        else aux[k++] = a[j++];
    }
    while (i <= medio) aux[k++] = a[i++];
    while (j <= der) aux[k++] = a[j++];
    for (int p = 0; p < k; p++) a[izq + p] = aux[p];
}

void mergeSort(int a[], int izq, int der) {
    if (izq >= der) return;
    int medio = (izq + der) / 2;
    mergeSort(a, izq, medio);
    mergeSort(a, medio + 1, der);
    mezclar(a, izq, medio, der);
}

int main() {
    int n, a[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "N invalido"; return 0; }
    cout << "Ingrese los elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];
    mergeSort(a, 0, n - 1);

    for (int i = 0; i < n; i++) cout << a[i] << " ";
    return 0;
}
