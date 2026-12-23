#include <iostream>
using namespace std;
int main()
{
    int limite;
    cin >> limite;
    for (int numero = 2; numero + 2 <= limite; numero++)
    {
        bool primeroPrimo = true, segundoPrimo = true;
        for (int divisor = 2; divisor * divisor <= numero; divisor++)
            if (numero % divisor == 0)
                primeroPrimo = false;
        for (int divisor = 2; divisor * divisor <= numero + 2; divisor++)
            if ((numero + 2) % divisor == 0)
                segundoPrimo = false;
        if (primeroPrimo && segundoPrimo)
            cout << numero << " y " << numero + 2 << endl;
    }
    return 0;
}
