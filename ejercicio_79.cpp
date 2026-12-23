#include <iostream>
#include <string>
using namespace std;
struct Estudiante
{
    string apellido;
    double nota;
    int codigo;
};
int main()
{
    Estudiante alumnos[100];
    int cantidad;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
        cin >> alumnos[i].apellido >> alumnos[i].nota >> alumnos[i].codigo;
    for (int i = 0; i < cantidad - 1; i++)
        for (int j = 0; j < cantidad - 1 - i; j++)
            if (alumnos[j].apellido > alumnos[j + 1].apellido ||
                (alumnos[j].apellido == alumnos[j + 1].apellido && alumnos[j].nota < alumnos[j + 1].nota) ||
                (alumnos[j].apellido == alumnos[j + 1].apellido && alumnos[j].nota == alumnos[j + 1].nota && alumnos[j].codigo > alumnos[j + 1].codigo))
            {
                Estudiante auxiliar = alumnos[j];
                alumnos[j] = alumnos[j + 1];
                alumnos[j + 1] = auxiliar;
            }
    for (int i = 0; i < cantidad; i++)
        cout << alumnos[i].apellido << " " << alumnos[i].nota << " " << alumnos[i].codigo << endl;
    return 0;
}
