// Lista enlazada simple
#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo *siguiente;
};

void insertar(Nodo *&lista, int valor) {
    Nodo *nuevo = new Nodo;
    nuevo->dato = valor;
    nuevo->siguiente = lista;
    lista = nuevo;
}

void eliminar(Nodo *&lista, int valor) {
    Nodo *actual = lista, *anterior = nullptr;
    while (actual != nullptr && actual->dato != valor) {
        anterior = actual;
        actual = actual->siguiente;
    }
    if (actual == nullptr) { cout << "No encontrado"; return; }
    if (anterior == nullptr) lista = actual->siguiente;
    else anterior->siguiente = actual->siguiente;
    delete actual;
}

void mostrar(Nodo *lista) {
    for (Nodo *p = lista; p != nullptr; p = p->siguiente)
        cout << p->dato << " ";
    cout << endl;
}

int main() {
    Nodo *lista = nullptr;
    int opcion, valor;
    do {
        cout << "\n1. Insertar  2. Eliminar  3. Mostrar  0. Salir: ";
        if (!(cin >> opcion)) break;
        switch (opcion) {
            case 1:
                cout << "Valor: "; cin >> valor;
                insertar(lista, valor); break;
            case 2:
                cout << "Valor: "; cin >> valor;
                eliminar(lista, valor); break;
            case 3: mostrar(lista); break;
            case 0: break;
            default: cout << "Opcion invalida";
        }
    } while (opcion != 0);
    while (lista != nullptr) {
        Nodo *aux = lista;
        lista = lista->siguiente;
        delete aux;
    }
    return 0;
}
