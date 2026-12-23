#include <iostream>
using namespace std;
int main()
{
    double numero1, numero2;
    char operacion;
    cin >> numero1 >> operacion >> numero2;
    switch (operacion)
    {
        case '+': cout << numero1 + numero2; break;
        case '-': cout << numero1 - numero2; break;
        case '*': cout << numero1 * numero2; break;
        case '/':
            if (numero2 != 0)
                cout << numero1 / numero2;
            else
                cout << "No se puede dividir entre cero";
            break;
        default: cout << "Operacion no valida";
    }
    return 0;
}
