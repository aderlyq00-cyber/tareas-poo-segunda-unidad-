#include <iostream>
using namespace std;
int main()
{
    int numero, copia, cantidad = 0, suma = 0;
    cin >> numero;
    copia = numero;
    if (numero < 0)
    {
        cout << "No Armstrong";
        return 0;
    }
    int temporal = numero;
    do
    {
        cantidad++;
        temporal /= 10;
    } while (temporal > 0);
    temporal = numero;
    do
    {
        int digito = temporal % 10;
        int potencia = 1;
        for (int i = 0; i < cantidad; i++)
            potencia *= digito;
        suma += potencia;
        temporal /= 10;
    } while (temporal > 0);
    cout << (suma == copia ? "Armstrong" : "No Armstrong");
    return 0;
}
