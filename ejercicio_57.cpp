#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
        cin >> numeros[i];
    for (int i = 0; i < cantidad; i++)
    {
        for (int j = i + 1; j < cantidad;)
        {
            if (numeros[i] == numeros[j])
            {
                for (int k = j; k < cantidad - 1; k++)
                    numeros[k] = numeros[k + 1];
                cantidad--;
            }
            else
                j++;
        }
    }
    for (int i = 0; i < cantidad; i++)
        cout << numeros[i] << " ";
    return 0;
}
