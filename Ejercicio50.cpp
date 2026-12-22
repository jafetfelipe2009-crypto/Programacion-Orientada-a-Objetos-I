// Torres de Hanói
#include <iostream>
using namespace std;

void hanoi(int n, char origen, char aux, char destino) {
    if (n == 0) return;
    hanoi(n - 1, origen, destino, aux);
    cout << origen << " a " << destino << endl;
    hanoi(n - 1, aux, origen, destino);
}

int main() {
    int n;
    cout << "Ingrese discos (1 a 10): ";
    cin >> n;
    if (n < 1 || n > 10) { cout << "N invalido"; return 0; }
    hanoi(n, 'A', 'B', 'C');
    return 0;
}
