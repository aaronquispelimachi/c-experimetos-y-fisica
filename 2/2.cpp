#include <iostream>
using namespace std;
 
int main () {
    double numero1;
    double numero2;
    cout << "Vamos con un poco de física" << endl << "Elije una distancia [m]" << endl << ":";
    cin >> numero1;
    cout << endl << "Elije el tiempo [s]" << endl << ":";
    cin >> numero2;
    double resultado = numero1 / numero2;
    cout << "Tienes: " << resultado << " [m/s] de velocidad \n";
    return 0;
}
