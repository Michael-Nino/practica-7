// Archivo: time1.h
// Declaración de la clase Time

#ifndef TIME1_H
#define TIME1_H

// Declaración del tipo dato abstracto time
class Time
{
private:
    int hora;     // 0 - 23
    int minuto;   // 0 - 59
    int segundo;  // 0 - 59
    
public:
    Time();                           // constructor
    void setTime(int, int, int);      // establece un nuevo valor de hora, minuto, segundo
    void printUniversal();           // imprime Time en formato universal
    void printStandard();            // imprime Time en formato estándar
};

#endif
