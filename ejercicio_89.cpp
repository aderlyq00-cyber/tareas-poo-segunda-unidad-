#include <iostream>
using namespace std;
int main()
{
    int matriz[20][20], filas, columnas, buscado;
    cin >> filas >> columnas;
    for (int i = 0; i < filas; i++)
        for (int j = 0; j < columnas; j++)
            cin >> matriz[i][j];
    cin >> buscado;
    int fila = 0, columna = columnas - 1;
    bool encontrado = false;
    while (fila < filas && columna >= 0)
    {
        if (matriz[fila][columna] == buscado)
        {
            encontrado = true;
            break;
        }
        if (matriz[fila][columna] > buscado) columna--;
        else fila++;
    }
    cout << (encontrado ? "Encontrado" : "No encontrado");
    return 0;
}
