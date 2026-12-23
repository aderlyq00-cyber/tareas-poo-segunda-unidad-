#include <iostream>
using namespace std;
void mezclar(int numeros[], int inicio, int medio, int fin)
{
    int temporal[100], i = inicio, j = medio + 1, k = 0;
    while (i <= medio && j <= fin)
    {
        if (numeros[i] <= numeros[j]) temporal[k++] = numeros[i++];
        else temporal[k++] = numeros[j++];
    }
    while (i <= medio) temporal[k++] = numeros[i++];
    while (j <= fin) temporal[k++] = numeros[j++];
    for (int posicion = 0; posicion < k; posicion++)
        numeros[inicio + posicion] = temporal[posicion];
}
void ordenar(int numeros[], int inicio, int fin)
{
    if (inicio >= fin) return;
    int medio = (inicio + fin) / 2;
    ordenar(numeros, inicio, medio);
    ordenar(numeros, medio + 1, fin);
    mezclar(numeros, inicio, medio, fin);
}
int main()
{
    int numeros[100], cantidad;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) cin >> numeros[i];
    ordenar(numeros, 0, cantidad - 1);
    for (int i = 0; i < cantidad; i++) cout << numeros[i] << " ";
    return 0;
}
