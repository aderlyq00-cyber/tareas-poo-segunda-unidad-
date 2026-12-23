#include <iostream>
using namespace std;
int main()
{
    int cantidad;
    cin >> cantidad;
    if (cantidad <= 0)
        return 0;
    int *numeros = new int[cantidad];
    for (int i = 0; i < cantidad; i++)
        cin >> numeros[i];
    for (int i = 0; i < cantidad; i++)
        cout << numeros[i] << " ";
    delete[] numeros;
    return 0;
}
