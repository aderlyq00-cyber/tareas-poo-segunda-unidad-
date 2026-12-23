#include <iostream>
using namespace std;
struct Nodo
{
    int dato;
    Nodo *siguiente;
};
int main()
{
    Nodo *inicio = NULL;
    int cantidad, valor, eliminar;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
    {
        cin >> valor;
        Nodo *nuevo = new Nodo;
        nuevo->dato = valor;
        nuevo->siguiente = NULL;
        if (inicio == NULL)
            inicio = nuevo;
        else
        {
            Nodo *actual = inicio;
            while (actual->siguiente != NULL)
                actual = actual->siguiente;
            actual->siguiente = nuevo;
        }
    }
    cin >> eliminar;
    Nodo *actual = inicio, *anterior = NULL;
    while (actual != NULL && actual->dato != eliminar)
    {
        anterior = actual;
        actual = actual->siguiente;
    }
    if (actual != NULL)
    {
        if (anterior == NULL)
            inicio = actual->siguiente;
        else
            anterior->siguiente = actual->siguiente;
        delete actual;
    }
    actual = inicio;
    while (actual != NULL)
    {
        cout << actual->dato << " ";
        actual = actual->siguiente;
    }
    while (inicio != NULL)
    {
        actual = inicio;
        inicio = inicio->siguiente;
        delete actual;
    }
    return 0;
}
