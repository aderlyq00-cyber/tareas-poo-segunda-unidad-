#include <iostream>
using namespace std;
int main()
{
    int primero, segundo;
    cin >> primero >> segundo;
    primero = primero + segundo;
    segundo = primero - segundo;
    primero = primero - segundo;
    cout << "Primero: " << primero << " Segundo: " << segundo;
    return 0;
}
