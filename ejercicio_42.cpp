#include <iostream>
using namespace std;
bool esPar(int numero)
{
    return numero % 2 == 0;
}
int main()
{
    int numero;
    cin >> numero;
    cout << (esPar(numero) ? "Par" : "Impar");
    return 0;
}
