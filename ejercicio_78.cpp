#include <iostream>
using namespace std;
int main()
{
    int original[100], burbuja[100], seleccion[100], insercion[100];
    int cantidad, comparacionesBurbuja = 0, comparacionesSeleccion = 0, comparacionesInsercion = 0;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
    {
        cin >> original[i];
        burbuja[i] = seleccion[i] = insercion[i] = original[i];
    }
    for (int i = 0; i < cantidad - 1; i++)
        for (int j = 0; j < cantidad - 1 - i; j++)
        {
            comparacionesBurbuja++;
            if (burbuja[j] > burbuja[j + 1])
            {
                int auxiliar = burbuja[j];
                burbuja[j] = burbuja[j + 1];
                burbuja[j + 1] = auxiliar;
            }
        }
    for (int i = 0; i < cantidad - 1; i++)
    {
        int menor = i;
        for (int j = i + 1; j < cantidad; j++)
        {
            comparacionesSeleccion++;
            if (seleccion[j] < seleccion[menor]) menor = j;
        }
        int auxiliar = seleccion[i];
        seleccion[i] = seleccion[menor];
        seleccion[menor] = auxiliar;
    }
    for (int i = 1; i < cantidad; i++)
    {
        int actual = insercion[i], j = i - 1;
        while (j >= 0)
        {
            comparacionesInsercion++;
            if (insercion[j] <= actual) break;
            insercion[j + 1] = insercion[j];
            j--;
        }
        insercion[j + 1] = actual;
    }
    cout << "Bubble Sort: " << comparacionesBurbuja << endl;
    cout << "Selection Sort: " << comparacionesSeleccion << endl;
    cout << "Insertion Sort: " << comparacionesInsercion;
    return 0;
}
