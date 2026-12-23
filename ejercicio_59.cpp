#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad, posiciones;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
        cin >> numeros[i];
    cin >> posiciones;
    if (cantidad > 0)
    {
        posiciones %= cantidad;
        for (int giro = 0; giro < posiciones; giro++)
        {
            int ultimo = numeros[cantidad - 1];
            for (int i = cantidad - 1; i > 0; i--)
                numeros[i] = numeros[i - 1];
            numeros[0] = ultimo;
        }
    }
    for (int i = 0; i < cantidad; i++)
        cout << numeros[i] << " ";
    return 0;
}
