#include <iostream>
using namespace std;
int main()
{
    int capacidad, nuevaCapacidad;
    cin >> capacidad;
    if (capacidad <= 0)
        return 0;
    int *numeros = new int[capacidad];
    for (int i = 0; i < capacidad; i++)
        cin >> numeros[i];
    cin >> nuevaCapacidad;
    if (nuevaCapacidad > capacidad)
    {
        int *nuevoArreglo = new int[nuevaCapacidad];
        for (int i = 0; i < capacidad; i++)
            nuevoArreglo[i] = numeros[i];
        for (int i = capacidad; i < nuevaCapacidad; i++)
            cin >> nuevoArreglo[i];
        delete[] numeros;
        numeros = nuevoArreglo;
        capacidad = nuevaCapacidad;
    }
    for (int i = 0; i < capacidad; i++)
        cout << numeros[i] << " ";
    delete[] numeros;
    return 0;
}
