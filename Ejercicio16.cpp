// Clasificación de notas
#include <iostream>
using namespace std;

int main() {
    double nota;
    cout << "Ingrese nota de 0 a 20: ";
    cin >> nota;
    if (nota < 0 || nota > 20) cout << "Nota invalida";
    else if (nota < 11) cout << "Desaprobado";
    else if (nota < 14) cout << "Regular";
    else if (nota < 17) cout << "Bueno";
    else cout << "Excelente";
    return 0;
}
