#include <iostream>
#include <string>
using namespace std;
struct Estudiante
{
    int codigo;
    string nombre;
    double nota;
};
int main()
{
    int cantidad;
    cin >> cantidad;
    if (cantidad <= 0)
        return 0;
    Estudiante *alumnos = new Estudiante[cantidad];
    for (int i = 0; i < cantidad; i++)
        cin >> alumnos[i].codigo >> alumnos[i].nombre >> alumnos[i].nota;
    for (int i = 0; i < cantidad; i++)
        cout << alumnos[i].codigo << " " << alumnos[i].nombre << " " << alumnos[i].nota << endl;
    delete[] alumnos;
    return 0;
}
