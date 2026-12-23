#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
        cin >> numeros[i];
    for (int i = 0; i < cantidad / 2; i++)
    {
        int auxiliar = numeros[i];
        numeros[i] = numeros[cantidad - 1 - i];
        numeros[cantidad - 1 - i] = auxiliar;
    }
    for (int i = 0; i < cantidad; i++)
        cout << numeros[i] << " ";
    return 0;
}
