// Programa: Circulo_3.cpp
// Ejemplo de constructores y destructores

#include <iostream>
#include <cmath> // para M_PI
using namespace std;

class circulo
{
public:
    circulo();                    // constructor por defecto
    circulo(float a);             // constructor alternativo
    circulo(const circulo& c);    // constructor de copia
    double area();
    double perimetro();
    void print();
    ~circulo();                   // destructor
    
private:
    float radio;
};

// usando el operador de resolucion o ambito ::
circulo::circulo()
{
    radio = 0;
}

circulo::circulo(float a)
{
    radio = a;
}

circulo::circulo(const circulo& c)
{
    radio = c.radio;
}

double circulo::area()
{
    return M_PI * radio * radio;
}

double circulo::perimetro()
{
    return 2 * M_PI * radio;
}

void circulo::print()
{
    cout << "Circulo de radio: " << radio << endl;
    cout << "el area es: " << area() << endl;
    cout << "el perimetro es: " << perimetro() << endl;
}

circulo::~circulo()
{
    cout << "Objeto destruyendose...!" << endl;
}

// programa principal
int main()
{
    float r = 2.5;
    
    // instanciando el constructor por defecto
    cout << "Constructor por defecto" << endl;
    circulo cir1;
    
    cout << "Constructor alternativo" << endl;
    // Declarando el objeto cir2 y activando el constructor alternativo
    circulo cir2(r);
    cir2.print();
    
    // Activando el constructor de copia
    cout << "Constructor de copia" << endl;
    circulo cir3(cir2);
    cir3.print();
    
    cout << endl;
    return 0;
}
