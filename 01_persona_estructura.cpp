// Programa: Persona_1.cpp
// Ejemplo de estructura en C++

#include <iostream>
#include <string.h>
using namespace std;

struct persona
{
    // datos miembros
    char nombre[40];
    short edad;
    
    // funciones miembros
    void setDatos(char nom[], short e)
    {
        strcpy(nombre, nom);
        edad = e;
    }
    
    void getDatos()
    {
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << endl;
    }
};

int main()
{
    char nom[40];
    short ed;
    
    cout << "Ingrese nombre: ";
    cin.getline(nom, 40);
    cout << "Ingrese la edad: ";
    cin >> ed;
    
    persona per; // variable del tipo persona
    per.setDatos(nom, ed);
    per.getDatos();
    
    cout << endl;
    return 0;
}
