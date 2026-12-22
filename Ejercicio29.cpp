// Serie Fibonacci
#include <iostream>
using namespace std;

int main() {
    int n;
    long long a = 0, b = 1, siguiente;
    cout << "Cantidad de terminos (1 a 90): ";
    cin >> n;
    if (n < 1 || n > 90) { cout << "N invalido"; return 0; }
    for (int i = 0; i < n; i++) {
        cout << a << " ";
        siguiente = a + b;
        a = b;
        b = siguiente;
    }
    return 0;
}
