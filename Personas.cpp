#include <iostream>
using namespace std;

class Personas {
    protected: 
        string nombres, apellidos, direccion, telefono, fecha_nacimiento;

    public: // Cambiado de protected a public para permitir el enlace
        Personas() {}

        // telefono ahora es string para evitar errores de tipo de dato
        Personas(string nom, string ape, string dir, string tel, string fn) {
            nombres = nom;
            apellidos = ape;
            direccion = dir;
            telefono = tel;
            fecha_nacimiento = fn;
        }

    void mostrar();
};
