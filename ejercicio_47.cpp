#include <iostream>
using namespace std;
long long potencia(int base, int exponente)
{
    if (exponente == 0)
        return 1;
    return base * potencia(base, exponente - 1);
}
int main()
{
    int base, exponente;
    cin >> base >> exponente;
    if (exponente < 0 || exponente > 30)
        cout << "Exponente no valido";
    else
        cout << potencia(base, exponente);
    return 0;
}
