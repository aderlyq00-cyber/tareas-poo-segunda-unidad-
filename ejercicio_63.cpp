#include <iostream>
using namespace std;
int main()
{
    int primera[20][20], segunda[20][20], filas, columnas;
    cin >> filas >> columnas;
    for (int i = 0; i < filas; i++)
        for (int j = 0; j < columnas; j++)
            cin >> primera[i][j];
    for (int i = 0; i < filas; i++)
        for (int j = 0; j < columnas; j++)
            cin >> segunda[i][j];
    for (int i = 0; i < filas; i++)
    {
        for (int j = 0; j < columnas; j++)
            cout << primera[i][j] - segunda[i][j] << " ";
        cout << endl;
    }
    return 0;
}
