#include <iostream>
using namespace std;
int sumar(int numero)
{
    if (numero <= 0)
        return 0;
    return numero + sumar(numero - 1);
}
int main()
{
    int cantidad;
    cin >> cantidad;
    cout << sumar(cantidad);
    return 0;
}
