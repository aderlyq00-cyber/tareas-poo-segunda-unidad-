#include <iostream>
using namespace std;
void invertir(char texto[], int inicio, int fin)
{
    if (inicio >= fin)
        return;
    char auxiliar = texto[inicio];
    texto[inicio] = texto[fin];
    texto[fin] = auxiliar;
    invertir(texto, inicio + 1, fin - 1);
}
int main()
{
    char texto[200];
    cin.getline(texto, 200);
    int largo = 0;
    while (texto[largo] != '\0')
        largo++;
    invertir(texto, 0, largo - 1);
    cout << texto;
    return 0;
}
