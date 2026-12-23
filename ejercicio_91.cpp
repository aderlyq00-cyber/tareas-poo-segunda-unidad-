#include <iostream>
using namespace std;
int main()
{
    int numero;
    int *puntero = &numero;
    cin >> numero;
    cout << "Valor: " << *puntero << endl;
    cout << "Direccion: " << puntero;
    return 0;
}
