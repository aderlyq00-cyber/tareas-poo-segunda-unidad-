#include <iostream>
#include <stdexcept>
using namespace std;

int main()
{
    int numeros[5] = {10, 20, 30, 40, 50};
    int posicion;
    cin >> posicion;
    try
    {
        if (posicion < 0 || posicion > 4)
            throw out_of_range("La posicion esta fuera del rango");
        cout << "Elemento: " << numeros[posicion];
    }
    catch (const exception& error)
    {
        cout << "Error: " << error.what();
    }
    return 0;
}
