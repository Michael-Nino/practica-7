// Archivo: 13_time_main.cpp
// Controlador que prueba la clase Time

#include <iostream>
#include "11_time_header.h"
using namespace std;

int main()
{
    Time t; // instancia objeto t de la clase Time
    
    cout << "La hora universal inicial es: ";
    t.printUniversal();
    cout << "\nLa hora estándar inicial es: ";
    t.printStandard();
    
    // Utilizando setTime
    t.setTime(15, 21, 30);
    
    cout << "\n\nLa hora universal después de setTime es: ";
    t.printUniversal();
    cout << "\nLa hora estándar después de setTime es: ";
    t.printStandard();
    
    // Probando valores inválidos
    t.setTime(25, 65, 70);
    
    cout << "\n\nDespués de intentar establecer valores inválidos:" << endl;
    cout << "La hora universal es: ";
    t.printUniversal();
    cout << "\nLa hora estándar es: ";
    t.printStandard();
    
    cout << endl;
    return 0;
}
