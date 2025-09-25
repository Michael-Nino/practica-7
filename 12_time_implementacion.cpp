// Archivo: time1.cpp
// Definición de funciones miembro de la clase Time

#include <iostream>
#include "11_time_header.h"
using namespace std;

// constructor de Time inicializa todos los datos miembro a cero
// Establece todos los valores sobre validez a cero
Time::Time()
{
    hora = minuto = segundo = 0;
}

// establece un nuevo valor de hora para Time para objetos de Time
// los datos no válidos inician en un estado consistente
void Time::setTime(int h, int m, int s)
{
    hora = (h >= 0 && h < 24) ? h : 0;
    minuto = (m >= 0 && m < 60) ? m : 0;
    segundo = (s >= 0 && s < 60) ? s : 0;
}

// Imprime Time en formato universal
void Time::printUniversal()
{
    cout << (hora < 10 ? "0" : "") << hora << ":"
         << (minuto < 10 ? "0" : "") << minuto << ":"
         << (segundo < 10 ? "0" : "") << segundo;
}

// Imprime Time en formato estándar
void Time::printStandard()
{
    cout << ((hora == 0 || hora == 12) ? 12 : hora % 12)
         << ":" << (minuto < 10 ? "0" : "") << minuto
         << ":" << (segundo < 10 ? "0" : "") << segundo
         << (hora < 12 ? " AM" : " PM");
}
