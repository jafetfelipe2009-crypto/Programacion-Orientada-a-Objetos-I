// Descuento de compras
#include <iostream>
using namespace std;

int main() {
    double compra, tasa, descuento;
    cout << "Importe de compra: ";
    cin >> compra;
    if (compra < 0) 
    { cout << "Importe invalido"; return 0; }
    if (compra < 100) 
    tasa = 0.05;
    else if (compra < 500)
     tasa = 0.10;
    else tasa = 0.15;
    descuento = compra * tasa;
    cout << "Descuento: " << descuento << endl;
    cout << "Total: " << compra - descuento;
    return 0;
}
