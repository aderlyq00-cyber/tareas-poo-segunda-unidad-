#include <iostream>
using namespace std;
int main()
{
    int limite, cantidad = 0;
    cin >> limite;
    for (int numero = 2; numero <= limite; numero++)
    {
        bool primo = true;
        for (int divisor = 2; divisor * divisor <= numero; divisor++)
            if (numero % divisor == 0)
                primo = false;
        if (primo)
            cantidad++;
    }
    cout << cantidad;
    return 0;
}
