#include <iostream>
using namespace std;
int main()
{
    double notas[100], auxiliar;
    int cantidad;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) cin >> notas[i];
    for (int i = 0; i < cantidad - 1; i++)
        for (int j = 0; j < cantidad - 1 - i; j++)
            if (notas[j] < notas[j + 1])
            {
                auxiliar = notas[j];
                notas[j] = notas[j + 1];
                notas[j + 1] = auxiliar;
            }
    int limite = cantidad < 10 ? cantidad : 10;
    for (int i = 0; i < limite; i++)
        cout << notas[i] << endl;
    return 0;
}
