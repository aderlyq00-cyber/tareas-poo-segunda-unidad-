#include <iostream>
using namespace std;
int sumar(int primero, int segundo)
{
    return primero + segundo;
}
int main()
{
    int numero1, numero2;
    cin >> numero1 >> numero2;
    cout << sumar(numero1, numero2);
    return 0;
}
