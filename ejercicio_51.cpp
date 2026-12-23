#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad;
    cin >> cantidad;
    if (cantidad < 1 || cantidad > 100)
        return 0;
    for (int i = 0; i < cantidad; i++)
        cin >> numeros[i];
    for (int i = 0; i < cantidad; i++)
        cout << numeros[i] << " ";
    return 0;
}
