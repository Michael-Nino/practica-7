// Programa: Alumno_1.cpp
// Ejemplo de clase cuyo dato miembro es un objeto del tipo struct

#include <iostream>
#include <stdio.h>
using namespace std;

struct alumno
{
    char codigo[10];
    char nombre[40];
    int notas[4];
};

class CAlumno
{
public:
    void setCodigo()
    {
        cout << "Ingrese codigo del alumno: ";
        cin.getline(a.codigo, 10);
    }
    
    void setNombre()
    {
        cout << "Ingrese Nombre del alumno: ";
        cin.getline(a.nombre, 40);
    }
    
    void setNotas()
    {
        cout << "Ingrese cuatro notas: ";
        for(int i = 0; i < 4; i++)
        {
            cin >> a.notas[i];
        }
    }
    
    char* getCodigo()
    {
        return a.codigo;
    }
    
    char* getNombre()
    {
        return a.nombre;
    }
    
    void getNotas()
    {
        for(int i = 0; i < 4; i++)
        {
            cout << a.notas[i] << " ";
        }
        cout << endl;
    }
    
    double promedio()
    {
        int suma = 0;
        for(int i = 0; i < 4; i++)
        {
            suma += a.notas[i];
        }
        return suma / 4.0;
    }
    
    const char* estado()
    {
        if(promedio() >= 10.5)
            return "Aprobado";
        else
            return "Desaprobado";
    }
    
private:
    alumno a;
};

int main()
{
    CAlumno al;
    
    cin.ignore(); // Limpiar buffer antes de getline
    al.setCodigo();
    al.setNombre();
    al.setNotas();
    
    cout << "Datos del alumno:" << endl;
    cout << "Codigo: " << al.getCodigo() << endl;
    cout << "Nombre: " << al.getNombre() << endl;
    al.getNotas();
    
    double prom = al.promedio();
    cout << "Promedio = " << prom << endl;
    cout << al.estado() << endl;
    
    return 0;
}
