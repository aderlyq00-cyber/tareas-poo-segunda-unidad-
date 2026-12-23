#include <iostream>
using namespace std;
int main()
{
    int anio;
    cin >> anio;
    if (anio % 400 == 0 || (anio % 4 == 0 && anio % 100 != 0))
        cout << "Bisiesto";
    else
        cout << "No bisiesto";
    return 0;
}
