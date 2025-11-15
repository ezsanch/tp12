#include <iostream>
using namespace std;

class Persona {
protected:
    string nombre;
    int edad;

public:
    void cargarDatos() {
        cout << "Ingrese nombre: ";
        cin >> nombre;
        cout << "Ingrese edad: ";
        cin >> edad;
    }

    void imprimirDatos() {
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << endl;
    }
};

class Empleado : public Persona {
private:
    float sueldo;

public:
    void cargarSueldo() {
        cout << "Ingrese sueldo: ";
        cin >> sueldo;
    }

    void imprimirSueldo() {
        cout << "Sueldo: " << sueldo << endl;
    }
};

int main() {
    Persona p;
    cout << "Persona" << endl;
    p.cargarDatos();
    p.imprimirDatos();

    cout << endl;

    Empleado e;
    cout << "Empleado" << endl;
    e.cargarDatos();
    e.cargarSueldo();
    e.imprimirDatos();
    e.imprimirSueldo();

    return 0;
}

