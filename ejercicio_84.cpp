#include <iostream>
using namespace std;
int buscar(int numeros[], int izquierda, int derecha, int buscado)
{
    if (izquierda > derecha) return -1;
    int medio = (izquierda + derecha) / 2;
    if (numeros[medio] == buscado) return medio;
    if (numeros[medio] < buscado)
        return buscar(numeros, medio + 1, derecha, buscado);
    return buscar(numeros, izquierda, medio - 1, buscado);
}
int main()
{
    int numeros[100], cantidad, buscado;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) cin >> numeros[i];
    cin >> buscado;
    cout << buscar(numeros, 0, cantidad - 1, buscado);
    return 0;
}
