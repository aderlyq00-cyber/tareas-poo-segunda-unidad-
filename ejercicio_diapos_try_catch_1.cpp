#include <iostream>
#include <stdexcept>
using namespace std;

int main()
{
    double numero1, numero2;
    cin >> numero1 >> numero2;
    try
    {
        if (numero2 == 0)
            throw runtime_error("No se puede dividir entre cero");
        cout << "Resultado: " << numero1 / numero2;
    }
    catch (const exception& error)
    {
        cout << "Error: " << error.what();
    }
    return 0;
}
