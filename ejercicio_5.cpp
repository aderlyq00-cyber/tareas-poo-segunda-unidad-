#include <iostream>
using namespace std;
int main()
{
    double celsius;
    cin >> celsius;
    cout << "Fahrenheit: " << (celsius * 9 / 5) + 32 << endl;
    cout << "Kelvin: " << celsius + 273.15;
    return 0;
}
