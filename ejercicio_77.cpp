#include <iostream>
using namespace std;
void ordenar(int numeros[], int inicio, int fin)
{
    int izquierda = inicio, derecha = fin;
    int pivote = numeros[(inicio + fin) / 2];
    while (izquierda <= derecha)
    {
        while (numeros[izquierda] < pivote) izquierda++;
        while (numeros[derecha] > pivote) derecha--;
        if (izquierda <= derecha)
        {
            int auxiliar = numeros[izquierda];
            numeros[izquierda] = numeros[derecha];
            numeros[derecha] = auxiliar;
            izquierda++;
            derecha--;
        }
    }
    if (inicio < derecha) ordenar(numeros, inicio, derecha);
    if (izquierda < fin) ordenar(numeros, izquierda, fin);
}
int main()
{
    int numeros[100], cantidad;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) cin >> numeros[i];
    if (cantidad > 0) ordenar(numeros, 0, cantidad - 1);
    for (int i = 0; i < cantidad; i++) cout << numeros[i] << " ";
    return 0;
}
