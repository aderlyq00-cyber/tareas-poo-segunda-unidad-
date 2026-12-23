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
    bool encontrado = false;
    for (int i = 0; i < filas; i++)
        for (int j = 0; j < columnas; j++)
            if (matriz[i][j] == buscado)
            {
                cout << "Fila: " << i << " Columna: " << j << endl;
                encontrado = true;
            }
    if (!encontrado) cout << "No encontrado";
    return 0;
}
