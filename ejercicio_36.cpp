#include <iostream>
using namespace std;
int main()
{
    int numero, suma = 0;
    cin >> numero;
    for (int divisor = 1; divisor < numero; divisor++)
        if (numero % divisor == 0)
            suma += divisor;
    if (numero > 0 && suma == numero)
        cout << "Perfecto";
    else
        cout << "No perfecto";
    return 0;
}
