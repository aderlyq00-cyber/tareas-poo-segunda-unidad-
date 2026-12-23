#include <iostream>
using namespace std;
int main()
{
    int numero;
    cin >> numero;
    if (numero < 0)
        numero = -numero;
    cout << numero % 10;
    return 0;
}
