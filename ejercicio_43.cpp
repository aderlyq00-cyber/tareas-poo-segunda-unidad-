#include <iostream>
using namespace std;
bool esPrimo(int numero)
{
    if (numero < 2)
        return false;
    for (int divisor = 2; divisor * divisor <= numero; divisor++)
        if (numero % divisor == 0)
            return false;
    return true;
}
int main()
{
    int numero;
    cin >> numero;
    cout << (esPrimo(numero) ? "Primo" : "No primo");
    return 0;
}
