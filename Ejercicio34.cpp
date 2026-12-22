// Primos gemelos
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese limite N: ";
    cin >> n;
    for (int p = 2; p <= n - 2; p++) {
        bool primero = true, segundo = true;
        for (int i = 2; i <= p / i; i++)
            if (p % i == 0) { primero = false; break; }
        for (int i = 2; i <= (p + 2) / i; i++)
            if ((p + 2) % i == 0) { segundo = false; break; }
        if (primero && segundo)
            cout << "(" << p << ", " << p + 2 << ")\n";
    }
    return 0;
}
