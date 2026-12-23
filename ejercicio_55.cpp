#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad, positivos = 0, negativos = 0, ceros = 0;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
    {
        cin >> numeros[i];
        if (numeros[i] > 0) positivos++;
        else if (numeros[i] < 0) negativos++;
        else ceros++;
    }
    cout << "Positivos: " << positivos << endl;
    cout << "Negativos: " << negativos << endl;
    cout << "Ceros: " << ceros;
    return 0;
}
