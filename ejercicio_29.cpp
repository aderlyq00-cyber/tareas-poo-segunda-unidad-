#include <iostream>
using namespace std;
int main()
{
    int cantidad;
    long long anterior = 0, actual = 1;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
    {
        cout << anterior << " ";
        long long siguiente = anterior + actual;
        anterior = actual;
        actual = siguiente;
    }
    return 0;
}
