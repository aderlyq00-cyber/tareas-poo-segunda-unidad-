#include <iostream>
using namespace std;
int main()
{
    double primero, segundo;
    cin >> primero >> segundo;
    if (primero > segundo)
        cout << primero;
    else if (segundo > primero)
        cout << segundo;
    else
        cout << "Son iguales";
    return 0;
}
