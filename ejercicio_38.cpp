#include <iostream>
using namespace std;
int main()
{
    int primero, segundo, auxiliar;
    cin >> primero >> segundo;
    if (primero < 0) primero = -primero;
    if (segundo < 0) segundo = -segundo;
    while (segundo != 0)
    {
        auxiliar = primero % segundo;
        primero = segundo;
        segundo = auxiliar;
    }
    cout << primero;
    return 0;
}
