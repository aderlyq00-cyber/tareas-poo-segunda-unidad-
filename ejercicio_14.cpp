#include <iostream>
using namespace std;
int main()
{
    double primero, segundo, tercero, mayor;
    cin >> primero >> segundo >> tercero;
    mayor = primero;
    if (segundo > mayor)
        mayor = segundo;
    if (tercero > mayor)
        mayor = tercero;
    cout << mayor;
    return 0;
}
