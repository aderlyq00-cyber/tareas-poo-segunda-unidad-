#include <iostream>
using namespace std;
int main()
{
    int inicio, fin;
    cin >> inicio >> fin;
    if (inicio > fin)
    {
        int auxiliar = inicio;
        inicio = fin;
        fin = auxiliar;
    }
    for (int numero = inicio; numero <= fin; numero++)
        if (numero % 2 == 0)
            cout << numero << " ";
    return 0;
}
