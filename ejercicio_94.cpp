#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
        cin >> *(numeros + i);
    int *puntero = numeros;
    for (int i = 0; i < cantidad; i++)
        cout << *(puntero + i) << " ";
    return 0;
}
