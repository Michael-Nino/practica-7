// Programa: Persona_2.cpp
// Ejemplo de clase en C++ con operador de ambito

#include <iostream>
#include <string.h>
using namespace std;

class persona
{
private:
    // datos miembros
    char nombre[40];
    short edad;
    
public:
    // funciones miembros
    void setDatos();
    void getDatos();
};

void persona::setDatos()
{
    cout << "Ingrese nombre: ";
    cin.getline(nombre, 40);
    cout << "Ingrese la edad: ";
    cin >> edad;
}

void persona::getDatos()
{
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << endl;
}

int main()
{
    persona per; // objeto del tipo persona
    cin.ignore(); // Limpiar buffer antes de getline
    per.setDatos();
    per.getDatos();
    cout << endl;
    return 0;
}
