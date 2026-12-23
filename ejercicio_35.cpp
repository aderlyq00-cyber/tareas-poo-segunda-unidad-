#include <iostream>
using namespace std;
int main()
{
    int numero;
    cin >> numero;
    if (numero < 2)
    {
        cout << "No tiene factores primos";
        return 0;
    }
    for (int divisor = 2; divisor <= numero; divisor++)
    {
        while (numero % divisor == 0)
        {
            cout << divisor << " ";
            numero /= divisor;
        }
    }
    return 0;
}
