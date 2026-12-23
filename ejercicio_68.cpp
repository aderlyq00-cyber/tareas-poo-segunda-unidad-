#include <iostream>
using namespace std;
int main()
{
    int matriz[20][20], orden;
    bool identidad = true;
    cin >> orden;
    for (int i = 0; i < orden; i++)
        for (int j = 0; j < orden; j++)
        {
            cin >> matriz[i][j];
            if (i == j && matriz[i][j] != 1) identidad = false;
            if (i != j && matriz[i][j] != 0) identidad = false;
        }
    cout << (identidad ? "Es identidad" : "No es identidad");
    return 0;
}
