#include <iostream>
using namespace std;
int main()
{
    int dividendo, divisor;
    cin >> dividendo >> divisor;
    if (divisor != 0)
    {
        cout << "Cociente: " << dividendo / divisor << endl;
        cout << "Residuo: " << dividendo % divisor;
    }
    else
        cout << "No se puede dividir entre cero";
    return 0;
}
