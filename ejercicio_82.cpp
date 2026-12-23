#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad, buscado;
    bool encontrado = false;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) cin >> numeros[i];
    cin >> buscado;
    for (int i = 0; i < cantidad; i++)
        if (numeros[i] == buscado)
        {
            cout << i << " ";
            encontrado = true;
        }
    if (!encontrado) cout << "No encontrado";
    return 0;
}
