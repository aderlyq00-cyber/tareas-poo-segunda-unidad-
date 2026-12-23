#include <iostream>
using namespace std;
int main()
{
    double lado1, lado2, lado3;
    cin >> lado1 >> lado2 >> lado3;
    if (lado1 <= 0 || lado2 <= 0 || lado3 <= 0 ||
        lado1 + lado2 <= lado3 || lado1 + lado3 <= lado2 || lado2 + lado3 <= lado1)
        cout << "Triangulo no valido";
    else if (lado1 == lado2 && lado2 == lado3)
        cout << "Equilatero";
    else if (lado1 == lado2 || lado1 == lado3 || lado2 == lado3)
        cout << "Isosceles";
    else
        cout << "Escaleno";
    return 0;
}
