#include <iostream>
using namespace std;
int main()
{
    int primero, segundo, suma1 = 0, suma2 = 0;
    cin >> primero >> segundo;
    for (int divisor = 1; divisor < primero; divisor++)
        if (primero % divisor == 0)
            suma1 += divisor;
    for (int divisor = 1; divisor < segundo; divisor++)
        if (segundo % divisor == 0)
            suma2 += divisor;
    if (primero > 0 && segundo > 0 && suma1 == segundo && suma2 == primero)
        cout << "Son amigos";
    else
        cout << "No son amigos";
    return 0;
}
