// Programa: Circulo_2.cpp
// Ejemplo de clase circulo

#include <iostream>
#include <cmath> // para M_PI
using namespace std;

class circulo
{
public:
    // Definimos la parte publica en donde se encuentran las funciones miembro
    void inicio(float a) { radio = a; }
    double area() { return M_PI * radio * radio; }
    double perimetro() { return 2 * M_PI * radio; }
    
private:
    // Declaramos la parte privada donde se encuentran los datos
    float radio;
};

int main()
{
    float r = 2.5;
    circulo cir; // Declaración del objeto cir perteneciente a la clase circulo
    
    cir.inicio(r);
    cout << "Circulo de radio = " << r << endl;
    
    // llamamos a las funciones miembro
    cout << "El area es " << cir.area() << endl;
    cout << "El perimetro es " << cir.perimetro() << endl;
    
    cout << endl;
    return 0;
}
