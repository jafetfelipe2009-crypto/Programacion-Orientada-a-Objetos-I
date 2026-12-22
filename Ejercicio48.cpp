// Invertir una cadena
#include <iostream>
#include <string>
using namespace std;

void invertir(const string &texto, int i) {
    if (i < 0) return;
    cout << texto[i];
    invertir(texto, i - 1);
}

int main() {
    string texto;
    cout << "Ingrese texto: ";
    getline(cin, texto);
    cout << "Invertido: ";
    invertir(texto, (int)texto.size() - 1);
    return 0;
}
