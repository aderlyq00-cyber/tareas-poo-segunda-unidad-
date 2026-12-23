#include <iostream>
using namespace std;
int main()
{
    int primero, segundo, auxiliar;
    cin >> primero >> segundo;
    auxiliar = primero;
    primero = segundo;
    segundo = auxiliar;
    cout << "Primero: " << primero << " Segundo: " << segundo;
    return 0;
}
