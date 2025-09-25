// Programa: Alumno_3.cpp
// Sistema completo de gestión de alumnos con menú

#include <iostream>
#include <stdio.h>
#include <string.h>
using namespace std;

const int N = 50;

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

void CAlumno::setCodigo(int cod) { a.codigo = cod; }
void CAlumno::setNombre(char nom[]) { strcpy(a.nombre, nom); }

void CAlumno::setNotas()
{
    cout << "Ingrese cuatro notas: ";
    for(int i = 0; i < 4; i++)
        cin >> a.notas[i];
}

int CAlumno::getCodigo() { return a.codigo; }
char* CAlumno::getNombre() { return a.nombre; }

void CAlumno::getNotas()
{
    for(int i = 0; i < 4; i++)
        cout << a.notas[i] << " ";
    cout << endl;
}

double CAlumno::promedio()
{
    int suma = 0;
    for(int i = 0; i < 4; i++)
        suma += a.notas[i];
    return suma / 4.0;
}

const char* CAlumno::estado()
{
    return (promedio() >= 10.5) ? "Aprobado" : "Desaprobado";
}

class CAlumnos
{
public:
    CAlumnos() { indice = 0; }
    void setAlumno(int p, CAlumno actual) { array[p] = actual; }
    CAlumno getAlumno(int p) { return array[p]; }
    int getIndice() { return indice; }
    void agrega(CAlumno uno);
    void elimina(int p);
    int busca(int cod);
    
private:
    CAlumno array[N];
    int indice;
};

void CAlumnos::agrega(CAlumno uno)
{
    if(indice < N)
    {
        array[indice] = uno;
        indice++;
    }
}

void CAlumnos::elimina(int p)
{
    for(int i = p; i < indice - 1; i++)
        array[i] = array[i + 1];
    indice--;
}

int CAlumnos::busca(int cod)
{
    for(int i = 0; i < indice; i++)
        if(array[i].getCodigo() == cod)
            return i;
    return -1;
}

// Declaro objeto CAlumnos
CAlumnos Industrial;

// Funciones adicionales
void agregar();
void eliminar();
void imprimir();
void menu();

int main()
{
    menu();
    return 0;
}

// Desarrollo de las funciones adicionales
void agregar()
{
    // Ingreso de datos
    int cod;
    char nom[40];
    
    cout << "Ingrese codigo del alumno: ";
    cin >> cod;
    cout << "Ingrese Nombre del alumno: ";
    cin >> nom;
    
    CAlumno alum;
    
    // Colocar datos en el objeto
    alum.setCodigo(cod);
    alum.setNombre(nom);
    alum.setNotas();
    
    // buscar si el codigo ya existe
    int p = Industrial.busca(cod);
    if(p >= 0)
        cout << "Codigo repetido!..." << endl;
    else
    {
        // Agregar alumno al array
        if(Industrial.getIndice() == N)
            cout << "Arreglo de alumnos lleno!..." << endl;
        else
        {
            Industrial.agrega(alum);
            imprimir();
        }
    }
}

void eliminar()
{
    int cod;
    cout << "Codigo a eliminar: ";
    cin >> cod;
    
    int p = Industrial.busca(cod);
    cout << "Indice a eliminar " << p << endl;
    
    if(p < 0)
        cout << "Codigo no existe!..." << endl;
    else
    {
        Industrial.elimina(p);
        imprimir();
    }
}

void imprimir()
{
    if(Industrial.getIndice() == 0)
        cout << "No hay alumnos en Industrial!..." << endl;
    else
    {
        for(int i = 0; i < Industrial.getIndice(); i++)
        {
            CAlumno a = Industrial.getAlumno(i);
            cout << "\nCodigo: " << a.getCodigo() << endl;
            cout << "Nombre: " << a.getNombre() << endl;
            cout << "Promedio: " << a.promedio() << endl;
            cout << "Estado: " << a.estado() << endl;
        }
    }
}

void menu()
{
    int opc;
    do
    {
        cout << "\n[1] Agregar" << endl;
        cout << "[2] Eliminar" << endl;
        cout << "[3] Imprimir" << endl;
        cout << "[0] Salir" << endl;
        cout << "Opcion? ";
        cin >> opc;
        
        switch(opc)
        {
            case 1: agregar(); break;
            case 2: eliminar(); break;
            case 3: imprimir(); break;
        }
    } while(opc != 0);
    
    cout << "Fin del programa!..." << endl;
}
