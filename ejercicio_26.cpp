#include <iostream>
using namespace std;
int main()
{
    long long numero;
    int cantidad = 0;
    cin >> numero;
    if (numero < 0)
        numero = -numero;
    if (numero == 0)
        cantidad = 1;
    while (numero > 0)
    {
        cantidad++;
        numero /= 10;
    }
    cout << cantidad;
    return 0;
}
