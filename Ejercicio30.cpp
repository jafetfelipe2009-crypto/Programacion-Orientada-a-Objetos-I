// Adivina el número
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secreto = rand() % 100 + 1, intento;
    do {
        cout << "Adivina el numero (1 a 100): ";
        if (!(cin >> intento)) return 0;
        if (intento < secreto) cout << "El secreto es mayor\n";
        else if (intento > secreto) cout << "El secreto es menor\n";
    } while (intento != secreto);
    cout << "Acertaste!";
    return 0;
}
