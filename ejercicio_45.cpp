#include <iostream>
using namespace std;
long long fibonacci(int numero)
{
    if (numero <= 1)
        return numero;
    return fibonacci(numero - 1) + fibonacci(numero - 2);
}
int main()
{
    int numero;
    cin >> numero;
    if (numero < 0 || numero > 45)
        cout << "Numero fuera de rango";
    else
        cout << fibonacci(numero);
    return 0;
}
