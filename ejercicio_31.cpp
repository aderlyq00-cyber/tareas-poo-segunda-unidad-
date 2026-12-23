#include <iostream>
using namespace std;
int main()
{
    int numero;
    bool primo = true;
    cin >> numero;
    if (numero < 2)
        primo = false;
    for (int divisor = 2; divisor * divisor <= numero; divisor++)
        if (numero % divisor == 0)
            primo = false;
    cout << (primo ? "Primo" : "No primo");
    return 0;
}
