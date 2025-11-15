#include <iostream>
using namespace std;

class Socio {
private:
    string nombre;
    int antiguedad;

public:
    Socio() {
        cout << "Ingrese nombre del socio: ";
        cin >> nombre;
        cout << "Ingrese antiguedad: ";
        cin >> antiguedad;
    }

    string getNombre() { return nombre; }
    int getAntiguedad() { return antiguedad; }
};

class Club {
private:
    Socio s1, s2, s3;

public:
    void mayorAntiguedad() {
        Socio* mayor = &s1;

        if (s2.getAntiguedad() > mayor->getAntiguedad())
            mayor = &s2;

        if (s3.getAntiguedad() > mayor->getAntiguedad())
            mayor = &s3;

        cout << "El socio con mayor antigüedad es: "
             << mayor->getNombre() << endl;
    }
};

int main() {
    Club c1;
    c1.mayorAntiguedad();
    return 0;
}

