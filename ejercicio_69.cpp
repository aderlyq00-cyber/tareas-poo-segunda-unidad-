#include <iostream>
using namespace std;
int main()
{
    int matriz[20][20], orden;
    bool simetrica = true;
    cin >> orden;
    for (int i = 0; i < orden; i++)
        for (int j = 0; j < orden; j++)
            cin >> matriz[i][j];
    for (int i = 0; i < orden; i++)
        for (int j = i + 1; j < orden; j++)
            if (matriz[i][j] != matriz[j][i])
                simetrica = false;
    cout << (simetrica ? "Simetrica" : "No simetrica");
    return 0;
}
