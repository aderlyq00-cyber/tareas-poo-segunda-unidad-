#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad, buscado, posicion = -1;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) cin >> numeros[i];
    cin >> buscado;
    for (int i = 0; i < cantidad; i++)
        if (numeros[i] == buscado)
        {
            posicion = i;
            break;
        }
    if (posicion == -1) cout << "No encontrado";
    else cout << "Posicion: " << posicion;
    return 0;
}
