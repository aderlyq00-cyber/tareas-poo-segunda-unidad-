#include <iostream>
using namespace std;
int main()
{
    double numero1, numero2;
    cin >> numero1 >> numero2;
    cout << "Suma: " << numero1 + numero2 << endl;
    cout << "Resta: " << numero1 - numero2 << endl;
    cout << "Multiplicacion: " << numero1 * numero2 << endl;
    if (numero2 != 0)
        cout << "Division: " << numero1 / numero2;
    else
        cout << "No se puede dividir entre cero";
    return 0;
}
