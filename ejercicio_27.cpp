#include <iostream>
using namespace std;
int main()
{
    long long numero, invertido = 0;
    cin >> numero;
    int signo = numero < 0 ? -1 : 1;
    if (numero < 0)
        numero = -numero;
    while (numero > 0)
    {
        invertido = invertido * 10 + numero % 10;
        numero /= 10;
    }
    cout << invertido * signo;
    return 0;
}
