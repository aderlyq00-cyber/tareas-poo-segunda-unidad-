#include <iostream>
using namespace std;
int main()
{
    double compra, descuento = 0;
    cin >> compra;
    if (compra >= 1000)
        descuento = 0.15;
    else if (compra >= 500)
        descuento = 0.10;
    else if (compra >= 100)
        descuento = 0.05;
    cout << "Descuento: " << compra * descuento << endl;
    cout << "Total: " << compra * (1 - descuento);
    return 0;
}
