#include <iostream>
using namespace std;
int main()
{
    int numero;
    unsigned long long factorial = 1;
    cin >> numero;
    if (numero < 0 || numero > 20)
        cout << "Numero fuera de rango";
    else
    {
        for (int i = 1; i <= numero; i++)
            factorial *= i;
        cout << factorial;
    }
    return 0;
}
