#include <iostream>
using namespace std;
int main()
{
    int inicio, fin;
    cin >> inicio >> fin;
    for (int numero = inicio; numero <= fin; numero++)
    {
        bool primo = numero >= 2;
        for (int divisor = 2; divisor * divisor <= numero; divisor++)
            if (numero % divisor == 0)
                primo = false;
        if (primo)
            cout << numero << " ";
    }
    return 0;
}
