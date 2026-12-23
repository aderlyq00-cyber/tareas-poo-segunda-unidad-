#include <iostream>
using namespace std;
int mcd(int primero, int segundo)
{
    if (segundo == 0)
        return primero;
    return mcd(segundo, primero % segundo);
}
int main()
{
    int primero, segundo;
    cin >> primero >> segundo;
    if (primero < 0) primero = -primero;
    if (segundo < 0) segundo = -segundo;
    cout << mcd(primero, segundo);
    return 0;
}
