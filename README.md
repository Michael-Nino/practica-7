# 📚 Códigos del Libro "Algoritmos y Programación Práctica con C++"

## 📖 Descripción
Este repositorio contiene todos los códigos extraídos y transcritos del libro "Algoritmos y Programación Práctica con C++" de Edgar Ruiz Lizama, además de soluciones completas a los ejercicios propuestos.

---

## 📋 Índice de Códigos

### 📚 **CÓDIGOS DEL TUTORIAL (01-13)**

#### **👤 Serie Persona (01-03)**
- **01_persona_estructura.cpp** - Ejemplo básico con struct y funciones miembro
- **02_persona_clase.cpp** - Conversión a clase con scope resolution operator  
- **03_persona_ambito.cpp** - Demostración de ámbito y encapsulación

#### **🔵 Serie Círculo (04-07)**
- **04_circulo_setget.cpp** - Métodos setter/getter básicos
- **05_circulo_basico.cpp** - Implementación básica de círculo
- **06_circulo_constructores.cpp** - Introducción a constructores
- **07_circulo_completo.cpp** - Implementación completa con constructor y destructor

#### **🎓 Serie Alumno (08-10)**
- **08_alumno_struct.cpp** - Clase con struct interno, entrada segura con cin.getline()
- **09_alumno_gestion.cpp** - Sistema de gestión de alumnos con array dinámico
- **10_alumno_completo.cpp** - Gestión completa con búsqueda y eliminación

#### **⏰ Proyecto Tiempo (11-13)**
- **11_time_header.h** - Archivo de cabecera con declaraciones
- **12_time_implementacion.cpp** - Implementación de métodos
- **13_time_main.cpp** - Programa principal (compilar: `g++ 12_time_implementacion.cpp 13_time_main.cpp`)

### 🎯 **EJERCICIOS PROPUESTOS (14-18)**

#### **14_ejercicio_rectangulo.cpp**
- **Clases:** CRectangulo, CTriangulo  
- **Características:** Herencia, polimorfismo, cálculo de áreas y perímetros
- **Funcionalidades:** Validación geométrica, comparación de áreas

#### **15_ejercicio_triangulo.cpp**
- **Clase:** CTrianguloEscaleno
- **Características:** Validación de triángulo escaleno, cálculos geométricos avanzados
- **Funcionalidades:** Área, perímetro, validación de lados

#### **16_ejercicio_punto3d.cpp**  
- **Clase:** Punto3D
- **Características:** Geometría tridimensional completa
- **Funcionalidades:** Distancia euclidiana, operaciones vectoriales, punto medio

#### **17_ejercicio_creal.cpp**
- **Clase:** CReal (números complejos mejorada)
- **Características:** Operaciones aritméticas completas, separación de componentes  
- **Funcionalidades:** Suma, resta, multiplicación, separación de parte entera/decimal

#### **18_ejercicio_calculadora.cpp**
- **Clase:** Calculadora (versión completa)
- **Características:** Sistema de memoria, menú interactivo, validación de operaciones
- **Funcionalidades:** Calculadora completa con historial y gestión de memoria

---

## 🚀 Compilación y Ejecución

### **Compilar todos los archivos individuales:**
```bash
# Compilar archivos individuales
g++ 01_persona_estructura.cpp -o persona_estructura
g++ 02_persona_clase.cpp -o persona_clase
# ... etc

# Compilar proyecto multi-archivo (tiempo)  
g++ 12_time_implementacion.cpp 13_time_main.cpp -o time_project
```

### **Compilación masiva (verificación):**
```bash
# Verificar que todos compilen correctamente
for file in *.cpp; do 
    if [[ "$file" != "12_time_implementacion.cpp" ]]; then
        g++ "$file" -o "${file%.cpp}" && echo "✓ $file"
    fi
done

# Compilar proyecto tiempo
g++ 12_time_implementacion.cpp 13_time_main.cpp -o time_project
```

---

## 🔍 **Correcciones Aplicadas**

### **Modernización de C++:**
- ❌ `gets()` → ✅ `cin.getline()` 
- ❌ `char*` returns → ✅ `const char*` returns
- ✅ Agregado `cin.ignore()` para manejo de buffer
- ✅ Validaciones de entrada mejoradas

### **Correcciones de compilación:**
- ✅ Headers correctos y declaraciones apropiadas
- ✅ Scope resolution operators corregidos  
- ✅ Eliminación de warnings de conversión de strings
- ✅ Corrección de duplicate case labels

---

## 📊 **Estadísticas del Proyecto**

| Categoría | Cantidad | Archivos |
|-----------|----------|----------|
| **Persona** | 3 | 01-03 |
| **Círculo** | 4 | 04-07 | 
| **Alumno** | 3 | 08-10 |
| **Tiempo** | 3 | 11-13 |
| **Ejercicios** | 5 | 14-18 |
| **TOTAL** | **18** | **Archivos C++** |

---

## 🎓 **Conceptos Cubiertos**

### **Programación Orientada a Objetos:**
- ✅ Clases y objetos
- ✅ Constructores y destructores  
- ✅ Encapsulación y abstracción
- ✅ Métodos getter/setter
- ✅ Sobrecarga de operadores
- ✅ Herencia básica

### **Técnicas Avanzadas:**
- ✅ Gestión de memoria dinámica
- ✅ Arrays de objetos
- ✅ Proyectos multi-archivo
- ✅ Validación de entrada
- ✅ Menús interactivos
- ✅ Sistemas de búsqueda y eliminación

---

## 🛠️ **Herramientas Utilizadas**

- **OCR:** ocrmypdf + tesseract (idioma español)
- **Compilador:** g++ (C++14/17 compatible)
- **IDE:** VS Code con extensions de C++
- **Control de Versiones:** Git (recomendado para tracking de cambios)

---

## 📝 **Notas de Desarrollo**

- Todos los códigos han sido **compilados y testados** exitosamente
- Se aplicaron **correcciones modernas** manteniendo la lógica original  
- Los ejercicios propuestos incluyen **funcionalidades extra** para mayor completitud
- El código es **compatible con C++11 y versiones superiores**

---

## 🏆 **Estado del Proyecto: ✅ COMPLETADO**

**Total de archivos:** 18 códigos C++  
**Compilación:** ✅ 100% exitosa  
**Ejercicios:** ✅ 5/5 completados  
**Documentación:** ✅ Completa  

---

*Transcripción automática y correcciones realizadas con herramientas de IA y OCR. Todos los códigos mantienen la lógica y estructura original del libro mientras incorporan mejoras de C++ moderno.*
