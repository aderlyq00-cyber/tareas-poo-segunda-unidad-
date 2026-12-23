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
    Estudiante alumnos[100];
    int cantidad, opcion;
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
        cin >> alumnos[i].codigo >> alumnos[i].nombre >> alumnos[i].nota;
    cin >> opcion;
    if (opcion == 1)
    {
        int codigoBuscado;
        cin >> codigoBuscado;
        for (int i = 0; i < cantidad; i++)
            if (alumnos[i].codigo == codigoBuscado)
                cout << alumnos[i].codigo << " " << alumnos[i].nombre << " " << alumnos[i].nota;
    }
    else if (opcion == 2)
    {
        string nombreBuscado;
        cin >> nombreBuscado;
        for (int i = 0; i < cantidad; i++)
            if (alumnos[i].nombre == nombreBuscado)
                cout << alumnos[i].codigo << " " << alumnos[i].nombre << " " << alumnos[i].nota << endl;
    }
    else if (opcion == 3)
    {
        double notaBuscada;
        cin >> notaBuscada;
        for (int i = 0; i < cantidad; i++)
            if (alumnos[i].nota == notaBuscada)
                cout << alumnos[i].codigo << " " << alumnos[i].nombre << " " << alumnos[i].nota << endl;
    }
    else
        cout << "Opcion no valida";
    return 0;
}
