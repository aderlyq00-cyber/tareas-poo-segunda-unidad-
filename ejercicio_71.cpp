#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) cin >> numeros[i];
    for (int i = 0; i < cantidad - 1; i++)
        for (int j = 0; j < cantidad - 1 - i; j++)
            if (numeros[j] > numeros[j + 1])
            {
                int auxiliar = numeros[j];
                numeros[j] = numeros[j + 1];
                numeros[j + 1] = auxiliar;
            }
    for (int i = 0; i < cantidad; i++) cout << numeros[i] << " ";
    return 0;
}
