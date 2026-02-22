#include "Cliente.cpp"
#include <iostream>
using namespace std;

int main() {
    string nit, nombres, apellidos, direccion, telefono, fecha_nacimiento;

    cout << "Ingresar Nit: "; cin >> nit;
    cout << "Ingresar Nombres: "; cin >> nombres;
    cout << "Ingresar Apellidos: "; cin >> apellidos;
    cout << "Ingresar Direccion: "; cin >> direccion;
    cout << "Ingresar Telefono: "; cin >> telefono;
    cout << "Ingresar Fecha Nacimiento: "; cin >> fecha_nacimiento;

    // Se pasan los 6 argumentos en el orden que espera el constructor de Cliente
    Cliente obj = Cliente(nombres, apellidos, direccion, telefono, fecha_nacimiento, nit);
    
    obj.leer();

    return 0;
}
