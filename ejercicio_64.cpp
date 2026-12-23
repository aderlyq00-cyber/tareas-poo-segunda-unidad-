#include <iostream>
using namespace std;
int main()
{
    int matriz[20][20], filas, columnas, escalar;
    cin >> filas >> columnas;
    for (int i = 0; i < filas; i++)
        for (int j = 0; j < columnas; j++)
            cin >> matriz[i][j];
    cin >> escalar;
    for (int i = 0; i < filas; i++)
    {
        for (int j = 0; j < columnas; j++)
            cout << matriz[i][j] * escalar << " ";
        cout << endl;
    }
    return 0;
}
