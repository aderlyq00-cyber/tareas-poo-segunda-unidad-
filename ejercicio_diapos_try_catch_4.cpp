#include <iostream>
#include <stdexcept>
using namespace std;

int main()
{
    double numero1, numero2, resultado;
    char operacion;
    cin >> numero1 >> operacion >> numero2;
    try
    {
        switch (operacion)
        {
            case '+':
                resultado = numero1 + numero2;
                break;
            case '-':
                resultado = numero1 - numero2;
                break;
            case '*':
                resultado = numero1 * numero2;
                break;
            case '/':
                if (numero2 == 0)
                    throw runtime_error("No se puede dividir entre cero");
                resultado = numero1 / numero2;
                break;
            default:
                throw invalid_argument("Operacion no valida");
        }
        cout << "Resultado: " << resultado;
    }
    catch (const exception& error)
    {
        cout << "Error: " << error.what();
    }
    return 0;
}
