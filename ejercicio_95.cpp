#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad, suma = 0;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
        cin >> *(numeros + i);
    int *puntero = numeros;
    for (int i = 0; i < cantidad; i++)
        suma += *(puntero + i);
    cout << suma;
    return 0;
}
