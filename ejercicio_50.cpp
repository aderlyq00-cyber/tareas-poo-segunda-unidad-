#include <iostream>
using namespace std;
void hanoi(int discos, char origen, char auxiliar, char destino)
{
    if (discos == 1)
    {
        cout << "Mover disco de " << origen << " a " << destino << endl;
        return;
    }
    hanoi(discos - 1, origen, destino, auxiliar);
    cout << "Mover disco de " << origen << " a " << destino << endl;
    hanoi(discos - 1, auxiliar, origen, destino);
}
int main()
{
    int discos;
    cin >> discos;
    if (discos > 0 && discos <= 20)
        hanoi(discos, 'A', 'B', 'C');
    else
        cout << "Cantidad no valida";
    return 0;
}
