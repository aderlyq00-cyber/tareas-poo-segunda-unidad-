#include <iostream>
#include <stdexcept>
using namespace std;

class Persona
{
private:
    int anios, meses, dias;

    int edadEnDias() const
    {
        return anios * 360 + meses * 30 + dias;
    }

    void asignarEdad(int totalDias)
    {
        anios = totalDias / 360;
        totalDias %= 360;
        meses = totalDias / 30;
        dias = totalDias % 30;
    }

public:
    Persona(int aniosPersona = 0, int mesesPersona = 0, int diasPersona = 0)
    {
        if (aniosPersona < 0 || mesesPersona < 0 || diasPersona < 0)
            throw invalid_argument("La edad no puede ser negativa");
        asignarEdad(aniosPersona * 360 + mesesPersona * 30 + diasPersona);
    }

    Persona operator+(const Persona& otra) const
    {
        Persona resultado;
        resultado.asignarEdad(edadEnDias() + otra.edadEnDias());
        return resultado;
    }

    Persona operator-(const Persona& otra) const
    {
        if (edadEnDias() < otra.edadEnDias())
            throw invalid_argument("La resta no puede dar una edad negativa");
        Persona resultado;
        resultado.asignarEdad(edadEnDias() - otra.edadEnDias());
        return resultado;
    }

    bool operator==(const Persona& otra) const
    {
        return edadEnDias() == otra.edadEnDias();
    }

    void mostrar() const
    {
        cout << anios << " anios, " << meses << " meses y " << dias << " dias";
    }
};

int main()
{
    int anios1, meses1, dias1, anios2, meses2, dias2;
    char operacion;
    try
    {
        cin >> anios1 >> meses1 >> dias1;
        cin >> anios2 >> meses2 >> dias2;
        cin >> operacion;

        Persona primera(anios1, meses1, dias1);
        Persona segunda(anios2, meses2, dias2);

        if (operacion == '+')
        {
            Persona resultado = primera + segunda;
            resultado.mostrar();
        }
        else if (operacion == '-')
        {
            Persona resultado = primera - segunda;
            resultado.mostrar();
        }
        else if (operacion == '=')
        {
            if (primera == segunda)
                cout << "Las edades son iguales";
            else
                cout << "Las edades son diferentes";
        }
        else
            cout << "Operacion no valida";
    }
    catch (const exception& error)
    {
        cout << "Error: " << error.what();
    }
    return 0;
}
