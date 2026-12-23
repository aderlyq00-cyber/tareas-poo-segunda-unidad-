#include <iostream>
using namespace std;
void modificar(int *puntero)
{
    *puntero = *puntero * 2;
}
int main()
{
    int numero;
    cin >> numero;
    modificar(&numero);
    cout << numero;
    return 0;
}
