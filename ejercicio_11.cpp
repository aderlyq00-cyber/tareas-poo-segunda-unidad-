#include <iostream>
using namespace std;
int main()
{
    int numero;
    cin >> numero;
    if (numero > 0)
        cout << "Positivo";
    else if (numero < 0)
        cout << "Negativo";
    else
        cout << "Cero";
    return 0;
}
