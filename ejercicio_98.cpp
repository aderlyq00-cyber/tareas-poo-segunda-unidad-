#include <iostream>
using namespace std;
int main()
{
    int filas, columnas;
    cin >> filas >> columnas;
    if (filas <= 0 || columnas <= 0)
        return 0;
    int **matriz = new int*[filas];
    for (int i = 0; i < filas; i++)
        matriz[i] = new int[columnas];
    for (int i = 0; i < filas; i++)
        for (int j = 0; j < columnas; j++)
            cin >> matriz[i][j];
    for (int i = 0; i < filas; i++)
    {
        for (int j = 0; j < columnas; j++)
            cout << matriz[i][j] << " ";
        cout << endl;
    }
    for (int i = 0; i < filas; i++)
        delete[] matriz[i];
    delete[] matriz;
    return 0;
}
