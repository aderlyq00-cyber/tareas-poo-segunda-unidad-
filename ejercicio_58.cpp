#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad;
    bool contado[100] = {false};
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
        cin >> numeros[i];
    for (int i = 0; i < cantidad; i++)
    {
        if (!contado[i])
        {
            int frecuencia = 0;
            for (int j = i; j < cantidad; j++)
                if (numeros[i] == numeros[j])
                {
                    frecuencia++;
                    contado[j] = true;
                }
            cout << numeros[i] << ": " << frecuencia << endl;
        }
    }
    return 0;
}
