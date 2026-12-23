#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad, buscado, izquierda = 0, derecha, posicion = -1;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) cin >> numeros[i];
    cin >> buscado;
    derecha = cantidad - 1;
    while (izquierda <= derecha)
    {
        int medio = (izquierda + derecha) / 2;
        if (numeros[medio] == buscado)
        {
            posicion = medio;
            break;
        }
        if (numeros[medio] < buscado) izquierda = medio + 1;
        else derecha = medio - 1;
    }
    cout << posicion;
    return 0;
}
