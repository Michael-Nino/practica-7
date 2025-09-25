// Programa: Circulo_4.cpp
// Ejemplo completo de constructores, destructores y copia

#include <iostream>
#include <cmath>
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

// Constructor por defecto
circulo::circulo()
{
    radio = 0;
    cout << "Constructor por defecto" << endl;
}

// Constructor alternativo
circulo::circulo(float a)
{
    radio = a;
    cout << "Constructor alternativo" << endl;
}

// Constructor de copia
circulo::circulo(const circulo& c)
{
    radio = c.radio;
    cout << "Constructor de copia" << endl;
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
    
    cout << "Copiando un objeto a otro:" << endl;
    // Activando el constructor de copia
    circulo cir3 = cir2;
    cir3.print();
    
    cout << "Invocando Destructores" << endl;
    // Activando destructores automáticamente
    
    cout << endl;
    return 0;
}
