#include <iostream>
using namespace std;
int main()
{
    double saldo, retiro;
    cin >> saldo >> retiro;
    if (retiro <= 0)
        cout << "Monto no valido";
    else if (retiro > saldo)
        cout << "Saldo insuficiente";
    else
        cout << "Saldo restante: " << saldo - retiro;
    return 0;
}
