// Programa: Alumno_2.cpp
// Sistema de gestión de alumnos con array de objetos

#include <iostream>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

const int N = 50;
using namespace std;

struct alumno
{
    int codigo;
    char nombre[40];
    int notas[4];
};

class CAlumno
{
public:
    void setCodigo(int cod);
    void setNombre(char nom[]);
    void setNotas();
    int getCodigo();
    char* getNombre();
    void getNotas();
    double promedio();
    const char* estado();
    
private:
    alumno a;
};

void CAlumno::setCodigo(int cod)
{
    a.codigo = cod;
}

void CAlumno::setNombre(char nom[])
{
    strcpy(a.nombre, nom);
}

void CAlumno::setNotas()
{
    cout << "Ingrese cuatro notas: ";
    for(int i = 0; i < 4; i++)
    {
        cin >> a.notas[i];
    }
}

int CAlumno::getCodigo()
{
    return a.codigo;
}

char* CAlumno::getNombre()
{
    return a.nombre;
}

void CAlumno::getNotas()
{
    cout << "Notas: ";
    for(int i = 0; i < 4; i++)
    {
        cout << a.notas[i] << " ";
    }
    cout << endl;
}

double CAlumno::promedio()
{
    int suma = 0;
    for(int i = 0; i < 4; i++)
    {
        suma += a.notas[i];
    }
    return suma / 4.0;
}

const char* CAlumno::estado()
{
    double prom = promedio();
    if(prom >= 10.5)
        return "Aprobado";
    else
        return "Desaprobado";
}

void listar(CAlumno a) // Listar un objeto alumno
{
    cout << "Datos del alumno:" << endl;
    cout << "Codigo: " << a.getCodigo() << endl;
    cout << "Nombre: " << a.getNombre() << endl;
    a.getNotas();
    cout << "Promedio = " << a.promedio() << endl;
    cout << "Estado = " << a.estado() << endl;
}

// Clase gestora CAlumnos
class CAlumnos
{
public:
    CAlumnos() { indice = 0; } // constructor
    
    // Funciones set/get
    void setAlumno(int p, CAlumno actual) { array[p] = actual; }
    CAlumno getAlumno(int p) { return array[p]; }
    int getIndice() { return indice; }
    
    // Funciones adicionales
    void agrega(CAlumno uno);     // Agrega un CAlumno al array
    void elimina(int p);          // Elimina un CAlumno
    int busca(int cod);           // Busca alumno por codigo
    
private:
    CAlumno array[N];
    int indice;
};

void CAlumnos::agrega(CAlumno uno) // Agrega un CAlumno
{
    if(indice < N)
    {
        array[indice] = uno;
        indice++;
    }
}

void CAlumnos::elimina(int p) // Elimina
{
    for(int i = p; i < indice - 1; i++)
    {
        array[i] = array[i + 1];
    }
    indice--;
}

int CAlumnos::busca(int cod)
{
    for(int i = 0; i < indice; i++)
    {
        if(array[i].getCodigo() == cod)
            return i;
    }
    return -1; // no encontrado
}

int main()
{
    CAlumnos grupo;
    CAlumno temp;
    int opcion, codigo;
    char nombre[40];
    
    do
    {
        cout << "\n=== MENU ===" << endl;
        cout << "1. Agregar alumno" << endl;
        cout << "2. Listar alumnos" << endl;
        cout << "3. Buscar alumno" << endl;
        cout << "4. Eliminar alumno" << endl;
        cout << "0. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;
        
        switch(opcion)
        {
            case 1:
                cout << "Ingrese codigo: ";
                cin >> codigo;
                cout << "Ingrese nombre: ";
                cin >> nombre;
                temp.setCodigo(codigo);
                temp.setNombre(nombre);
                temp.setNotas();
                grupo.agrega(temp);
                break;
                
            case 2:
                for(int i = 0; i < grupo.getIndice(); i++)
                {
                    listar(grupo.getAlumno(i));
                }
                break;
                
            case 3:
                cout << "Codigo a buscar: ";
                cin >> codigo;
                {
                    int pos = grupo.busca(codigo);
                    if(pos >= 0)
                        listar(grupo.getAlumno(pos));
                    else
                        cout << "Alumno no encontrado" << endl;
                }
                break;
                
            case 4:
                cout << "Codigo a eliminar: ";
                cin >> codigo;
                {
                    int pos = grupo.busca(codigo);
                    if(pos != -1)
                    {
                        grupo.elimina(pos);
                        cout << "Eliminado" << endl;
                    }
                    else
                        cout << "No encontrado" << endl;
                }
                break;
        }
    } while(opcion != 0);
    
    return 0;
}
