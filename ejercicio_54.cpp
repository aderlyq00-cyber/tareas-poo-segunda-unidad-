#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad, mayor, menor;
    cin >> cantidad;
    if (cantidad < 1 || cantidad > 100)
        return 0;
    for (int i = 0; i < cantidad; i++)
    {
        cin >> numeros[i];
        if (i == 0 || numeros[i] > mayor) mayor = numeros[i];
        if (i == 0 || numeros[i] < menor) menor = numeros[i];
    }
    cout << "Mayor: " << mayor << " Menor: " << menor;
    return 0;
}
