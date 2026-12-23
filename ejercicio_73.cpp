#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) cin >> numeros[i];
    for (int i = 0; i < cantidad - 1; i++)
    {
        int menor = i;
        for (int j = i + 1; j < cantidad; j++)
            if (numeros[j] < numeros[menor])
                menor = j;
        int auxiliar = numeros[i];
        numeros[i] = numeros[menor];
        numeros[menor] = auxiliar;
    }
    for (int i = 0; i < cantidad; i++) cout << numeros[i] << " ";
    return 0;
}
