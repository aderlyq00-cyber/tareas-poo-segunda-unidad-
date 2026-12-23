#include <iostream>
using namespace std;
void intercambiar(int *primero, int *segundo)
{
    int auxiliar = *primero;
    *primero = *segundo;
    *segundo = auxiliar;
}
int main()
{
    int numero1, numero2;
    cin >> numero1 >> numero2;
    intercambiar(&numero1, &numero2);
    cout << numero1 << " " << numero2;
    return 0;
}
