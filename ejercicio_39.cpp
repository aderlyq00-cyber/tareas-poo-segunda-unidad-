#include <iostream>
using namespace std;
int main()
{
    int primero, segundo, copia1, copia2, auxiliar, mcd;
    cin >> primero >> segundo;
    copia1 = primero;
    copia2 = segundo;
    if (copia1 < 0) copia1 = -copia1;
    if (copia2 < 0) copia2 = -copia2;
    while (copia2 != 0)
    {
        auxiliar = copia1 % copia2;
        copia1 = copia2;
        copia2 = auxiliar;
    }
    mcd = copia1;
    if (primero == 0 || segundo == 0)
        cout << 0;
    else
        cout << (primero / mcd) * segundo * (segundo < 0 ? -1 : 1);
    return 0;
}
