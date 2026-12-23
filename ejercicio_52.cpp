#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad, suma = 0;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
    {
        cin >> numeros[i];
        suma += numeros[i];
    }
    cout << suma;
    return 0;
}
