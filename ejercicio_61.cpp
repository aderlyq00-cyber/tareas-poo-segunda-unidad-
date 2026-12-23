#include <iostream>
using namespace std;
int main()
{
    int matriz[20][20], filas, columnas;
    cin >> filas >> columnas;
    if (filas < 1 || filas > 20 || columnas < 1 || columnas > 20)
        return 0;
    for (int i = 0; i < filas; i++)
        for (int j = 0; j < columnas; j++)
            cin >> matriz[i][j];
    for (int i = 0; i < filas; i++)
    {
        for (int j = 0; j < columnas; j++)
            cout << matriz[i][j] << " ";
        cout << endl;
    }
    return 0;
}
