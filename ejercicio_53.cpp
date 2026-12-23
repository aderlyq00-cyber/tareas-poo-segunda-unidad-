#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad;
    double suma = 0;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
    {
        cin >> numeros[i];
        suma += numeros[i];
    }
    if (cantidad > 0)
        cout << suma / cantidad;
    return 0;
}
