#include <iostream>
using namespace std;
int main()
{
    int cantidad;
    long long suma = 0;
    cin >> cantidad;
    for (int i = 1; i <= cantidad; i++)
        suma += i;
    cout << suma;
    return 0;
}
