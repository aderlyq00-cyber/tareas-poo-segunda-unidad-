#include <iostream>
#include <stdexcept>
using namespace std;

class Fraccion
{
private:
    int numerador, denominador;

public:
    Fraccion(int numero = 0, int denominadorFraccion = 1)
    {
        if (denominadorFraccion == 0)
            throw invalid_argument("El denominador no puede ser cero");
        numerador = numero;
        denominador = denominadorFraccion;
    }

    Fraccion operator+(const Fraccion& otra) const
    {
        return Fraccion(numerador * otra.denominador + otra.numerador * denominador,
                        denominador * otra.denominador);
    }

    Fraccion operator-(const Fraccion& otra) const
    {
        return Fraccion(numerador * otra.denominador - otra.numerador * denominador,
                        denominador * otra.denominador);
    }

    Fraccion operator*(const Fraccion& otra) const
    {
        return Fraccion(numerador * otra.numerador,
                        denominador * otra.denominador);
    }

    Fraccion operator/(const Fraccion& otra) const
    {
        if (otra.numerador == 0)
            throw runtime_error("No se puede dividir entre una fraccion igual a cero");
        return Fraccion(numerador * otra.denominador,
                        denominador * otra.numerador);
    }

    void mostrar() const
    {
        cout << numerador << "/" << denominador;
    }
};

int main()
{
    int numero1, denominador1, numero2, denominador2;
    char operacion;
    try
    {
        cin >> numero1 >> denominador1;
        cin >> numero2 >> denominador2;
        cin >> operacion;
        Fraccion primera(numero1, denominador1);
        Fraccion segunda(numero2, denominador2);
        Fraccion resultado;

        switch (operacion)
        {
            case '+':
                resultado = primera + segunda;
                break;
            case '-':
                resultado = primera - segunda;
                break;
            case '*':
                resultado = primera * segunda;
                break;
            case '/':
                resultado = primera / segunda;
                break;
            default:
                throw invalid_argument("Operacion no valida");
        }

        cout << "Resultado: ";
        resultado.mostrar();
    }
    catch (const exception& error)
    {
        cout << "Error: " << error.what();
    }
    return 0;
}
