#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) cin >> numeros[i];
    for (int i = 1; i < cantidad; i++)
    {
        int actual = numeros[i], j = i - 1;
        while (j >= 0 && numeros[j] > actual)
        {
            numeros[j + 1] = numeros[j];
            j--;
        }
        numeros[j + 1] = actual;
    }
    for (int i = 0; i < cantidad; i++) cout << numeros[i] << " ";
    return 0;
}
