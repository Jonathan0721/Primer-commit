#include "Personas.cpp"
#include <iostream>
using namespace std;

class Cliente : public Personas {
    private:
        string nit;

    public:
        Cliente() {}

        // Recibe 6 datos y reparte: 5 para el padre (Personas) y 1 para nit
        Cliente(string nom, string ape, string dir, string tel, string fn, string n) 
        : Personas(nom, ape, dir, tel, fn) { 
            nit = n;
        }

    void leer() {
        cout << "-----------------------" << endl;
        cout << "Nit: " << nit << endl;
        cout << "Nombres: " << nombres << endl;
        cout << "Apellidos: " << apellidos << endl;
        cout << "Direccion: " << direccion << endl;
        cout << "Telefono: " << telefono << endl;
        cout << "Fecha Nacimiento: " << fecha_nacimiento << endl;
    }
};
