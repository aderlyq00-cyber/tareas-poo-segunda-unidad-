#include <iostream>
using namespace std;

class Fraccion
{
private:
    int numerador, denominador;

public:
    Fraccion(int numero = 0, int denominadorFraccion = 1)
    {
        numerador = numero;
        denominador = denominadorFraccion;
    }

    bool operator==(const Fraccion& otra) const
    {
        return numerador * otra.denominador == otra.numerador * denominador;
    }

    bool operator<(const Fraccion& otra) const
    {
        return numerador * otra.denominador < otra.numerador * denominador;
    }
};

int main()
{
    int numero1, denominador1, numero2, denominador2;
    cin >> numero1 >> denominador1;
    cin >> numero2 >> denominador2;

    if (denominador1 == 0 || denominador2 == 0)
    {
        cout << "El denominador no puede ser cero";
        return 0;
    }

    Fraccion primera(numero1, denominador1);
    Fraccion segunda(numero2, denominador2);

    if (primera == segunda)
        cout << "Las fracciones son equivalentes" << endl;
    else
        cout << "Las fracciones no son equivalentes" << endl;

    if (primera < segunda)
        cout << "La primera fraccion es menor";
    else if (segunda < primera)
        cout << "La segunda fraccion es menor";
    else
        cout << "Las fracciones tienen el mismo valor";

    return 0;
}
