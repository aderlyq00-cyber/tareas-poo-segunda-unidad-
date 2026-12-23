#include <iostream>
using namespace std;
int main()
{
    double nota;
    cin >> nota;
    if (nota < 0 || nota > 20)
        cout << "Nota no valida";
    else if (nota < 11)
        cout << "Desaprobado";
    else if (nota < 14)
        cout << "Regular";
    else if (nota < 18)
        cout << "Bueno";
    else
        cout << "Excelente";
    return 0;
}
