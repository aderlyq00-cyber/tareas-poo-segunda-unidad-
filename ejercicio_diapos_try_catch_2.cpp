#include <iostream>
#include <stdexcept>
using namespace std;

int main()
{
    int edad;
    cin >> edad;
    try
    {
        if (edad < 0)
            throw invalid_argument("La edad no puede ser negativa");
        cout << "Edad: " << edad;
    }
    catch (const exception& error)
    {
        cout << "Error: " << error.what();
    }
    return 0;
}
