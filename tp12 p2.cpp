	#include <iostream>
using namespace std;

class Persona {
private:
    string nombre;
    int edad;

public:
    Persona() {
        cout << "Ingrese el nombre: ";
        cin >> nombre;
        cout << "Ingrese la edad: ";
        cin >> edad;
    }

    void imprimirDatos() {
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << endl;
    }

    void mayorEdad() {
        if (edad >= 18)
            cout << "Es mayor de edad" << endl;
        else
            cout << "Es menor de edad" << endl;
    }
};


class Vector {
private:
    int v[5];

public:
    Vector() {
        cout << "Cargando vector de 5 elementos:" << endl;
        for (int i = 0; i < 5; i++) {
            cout << "v[" << i << "] = ";
            cin >> v[i];
        }
    }

    void imprimir() {
        for (int i = 0; i < 5; i++)
            cout << v[i] << " ";
        cout << endl;
    }

    void imprimir(int hasta) {
        for (int i = 0; i <= hasta && i < 5; i++)
            cout << v[i] << " ";
        cout << endl;
    }

    void imprimir(int desde, int hasta) {
        for (int i = desde; i <= hasta && i < 5; i++)
            cout << v[i] << " ";
        cout << endl;
    }
};

int main() {
    Persona p1;
    p1.imprimirDatos();
    p1.mayorEdad();

    Vector vec;
    vec.imprimir();
    vec.imprimir(2);
    vec.imprimir(1, 3);

    return 0;
}

