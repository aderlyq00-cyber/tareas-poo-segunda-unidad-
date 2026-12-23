#include <iostream>
using namespace std;
int main()
{
    int numero, original, invertido = 0;
    cin >> numero;
    original = numero;
    if (numero < 0)
        numero = -numero;
    while (numero > 0)
    {
        invertido = invertido * 10 + numero % 10;
        numero /= 10;
    }
    if (original >= 0 && original == invertido)
        cout << "Capicua";
    else
        cout << "No capicua";
    return 0;
}
