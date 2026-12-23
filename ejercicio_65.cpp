#include <iostream>
using namespace std;
int main()
{
    int matriz[20][20], filas, columnas;
    cin >> filas >> columnas;
    for (int i = 0; i < filas; i++)
        for (int j = 0; j < columnas; j++)
            cin >> matriz[i][j];
    for (int j = 0; j < columnas; j++)
    {
        for (int i = 0; i < filas; i++)
            cout << matriz[i][j] << " ";
        cout << endl;
    }
    return 0;
}
