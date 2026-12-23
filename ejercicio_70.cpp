#include <iostream>
using namespace std;
int main()
{
    int primera[20][20], segunda[20][20], resultado[20][20];
    int filas1, columnas1, filas2, columnas2;
    cin >> filas1 >> columnas1;
    for (int i = 0; i < filas1; i++)
        for (int j = 0; j < columnas1; j++)
            cin >> primera[i][j];
    cin >> filas2 >> columnas2;
    for (int i = 0; i < filas2; i++)
        for (int j = 0; j < columnas2; j++)
            cin >> segunda[i][j];
    if (columnas1 != filas2)
    {
        cout << "Dimensiones incompatibles";
        return 0;
    }
    for (int i = 0; i < filas1; i++)
        for (int j = 0; j < columnas2; j++)
        {
            resultado[i][j] = 0;
            for (int k = 0; k < columnas1; k++)
                resultado[i][j] += primera[i][k] * segunda[k][j];
        }
    for (int i = 0; i < filas1; i++)
    {
        for (int j = 0; j < columnas2; j++)
            cout << resultado[i][j] << " ";
        cout << endl;
    }
    return 0;
}
