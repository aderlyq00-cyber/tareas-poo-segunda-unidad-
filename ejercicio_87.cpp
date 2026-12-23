#include <iostream>
using namespace std;
int main()
{
    int numeros[101], cantidad, nuevo;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) cin >> numeros[i];
    cin >> nuevo;
    int posicion = cantidad;
    while (posicion > 0 && numeros[posicion - 1] > nuevo)
    {
        numeros[posicion] = numeros[posicion - 1];
        posicion--;
    }
    numeros[posicion] = nuevo;
    cantidad++;
    for (int i = 0; i < cantidad; i++) cout << numeros[i] << " ";
    return 0;
}
