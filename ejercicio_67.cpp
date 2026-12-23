#include <iostream>
using namespace std;
int main()
{
    int matriz[20][20], orden, suma = 0;
    cin >> orden;
    for (int i = 0; i < orden; i++)
        for (int j = 0; j < orden; j++)
            cin >> matriz[i][j];
    for (int i = 0; i < orden; i++)
        suma += matriz[i][orden - 1 - i];
    cout << suma;
    return 0;
}
