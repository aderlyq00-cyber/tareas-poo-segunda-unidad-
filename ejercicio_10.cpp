#include <iostream>
using namespace std;
int main()
{
    int numero, suma = 0;
    cin >> numero;
    if (numero < 0)
        numero = -numero;
    while (numero > 0)
    {
        suma += numero % 10;
        numero /= 10;
    }
    cout << suma;
    return 0;
}
