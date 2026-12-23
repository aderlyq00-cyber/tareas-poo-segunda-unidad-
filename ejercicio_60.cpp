#include <iostream>
using namespace std;
int main()
{
    int primero[100], segundo[100], unionArreglos[200];
    int cantidad1, cantidad2, total = 0;
    cin >> cantidad1;
    for (int i = 0; i < cantidad1; i++)
        cin >> primero[i];
    cin >> cantidad2;
    for (int i = 0; i < cantidad2; i++)
        cin >> segundo[i];
    for (int i = 0; i < cantidad1; i++)
        unionArreglos[total++] = primero[i];
    for (int i = 0; i < cantidad2; i++)
    {
        bool existe = false;
        for (int j = 0; j < total; j++)
            if (segundo[i] == unionArreglos[j])
                existe = true;
        if (!existe)
            unionArreglos[total++] = segundo[i];
    }
    for (int i = 0; i < total; i++)
        cout << unionArreglos[i] << " ";
    return 0;
}
