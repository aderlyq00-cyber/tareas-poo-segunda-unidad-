#include <iostream>
using namespace std;
int main()
{
    int numeros[100], cantidad;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) cin >> numeros[i];
    for (int salto = cantidad / 2; salto > 0; salto /= 2)
        for (int i = salto; i < cantidad; i++)
        {
            int actual = numeros[i], j = i;
            while (j >= salto && numeros[j - salto] > actual)
            {
                numeros[j] = numeros[j - salto];
                j -= salto;
            }
            numeros[j] = actual;
        }
    for (int i = 0; i < cantidad; i++) cout << numeros[i] << " ";
    return 0;
}
