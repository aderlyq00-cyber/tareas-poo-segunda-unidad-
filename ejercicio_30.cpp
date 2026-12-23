#include <iostream>
using namespace std;
int main()
{
    int secreto = 37, intento;
    do
    {
        cin >> intento;
        if (intento < secreto)
            cout << "Mayor" << endl;
        else if (intento > secreto)
            cout << "Menor" << endl;
        else
            cout << "Correcto";
    } while (intento != secreto);
    return 0;
}
