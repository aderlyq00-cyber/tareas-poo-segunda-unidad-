#include <iostream>
using namespace std;
long long factorial(int numero)
{
    if (numero <= 1)
        return 1;
    return numero * factorial(numero - 1);
}
int main()
{
    int numero;
    cin >> numero;
    if (numero < 0 || numero > 20)
        cout << "Numero fuera de rango";
    else
        cout << factorial(numero);
    return 0;
}
