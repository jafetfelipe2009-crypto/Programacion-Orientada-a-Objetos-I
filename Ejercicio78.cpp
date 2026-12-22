// Comparación de algoritmos
#include <iostream>
using namespace std;

int burbuja(int a[], int n) {
    int cont = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            cont++;
            if (a[j] > a[j + 1]) {
                int aux = a[j]; a[j] = a[j + 1]; a[j + 1] = aux;
            }
        }
    }
    return cont;
}

int seleccion(int a[], int n) {
    int cont = 0;
    for (int i = 0; i < n - 1; i++) {
        int menor = i;
        for (int j = i + 1; j < n; j++) {
            cont++;
            if (a[j] < a[menor]) menor = j;
        }
        int aux = a[i]; a[i] = a[menor]; a[menor] = aux;
    }
    return cont;
}

int insercion(int a[], int n) {
    int cont = 0;
    for (int i = 1; i < n; i++) {
        int actual = a[i], j = i - 1;
        while (j >= 0) {
            cont++;
            if (a[j] <= actual) break;
            a[j + 1] = a[j]; j--;
        }
        a[j + 1] = actual;
    }
    return cont;
}

int main() {
    int n, a[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "N invalido"; return 0; }
    cout << "Ingrese los elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    int b[100], c[100];
    for (int i = 0; i < n; i++) b[i] = c[i] = a[i];
    int cb = burbuja(a, n);
    int cs = seleccion(b, n);
    int ci = insercion(c, n);
    cout << "Burbuja: " << cb << " comparaciones\n";
    cout << "Seleccion: " << cs << " comparaciones\n";
    cout << "Insercion: " << ci << " comparaciones\n";
    cout << "Arreglos ordenados:\n";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    for (int i = 0; i < n; i++) cout << b[i] << " ";
    cout << endl;
    for (int i = 0; i < n; i++) cout << c[i] << " ";
    return 0;
}
