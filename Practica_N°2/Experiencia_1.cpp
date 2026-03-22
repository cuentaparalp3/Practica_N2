#include <iostream>
#include <string>
using namespace std;

class Animal {
public:
    string nombre;
    int edad;
    string tipo;

    Animal(string n, int e, string t) {
        nombre = n;
        edad = e;
        tipo = t;
    }

    void alimentar() {
        cout << nombre << " ha sido alimentado." << endl;
    }

    void hacerSonido() {
        if (tipo == "perro") cout << nombre << " dice: Guau!" << endl;
        else if (tipo == "gato") cout << nombre << " dice: Miau!" << endl;
        else if (tipo == "caballo") cout << nombre << " dice: Hiiiii!" << endl;
        else cout << nombre << " hace un sonido desconocido." << endl;
    }
};

class Coche {
public:
    string modelo;
    int anio;
    float velocidad;

    Coche(string m, int a) {
        modelo = m;
        anio = a;
        velocidad = 0;
    }

    void acelerar(float cantidad) {
        velocidad += cantidad;
        cout << modelo << " acelera. Velocidad actual: " << velocidad << " km/h" << endl;
    }

    void frenar(float cantidad) {
        velocidad -= cantidad;
        if (velocidad < 0) velocidad = 0;
        cout << modelo << " frena. Velocidad actual: " << velocidad << " km/h" << endl;
    }
};

class Estudiante {
public:
    string nombre;
    int edad;
    string grado;
    float nota;

    Estudiante(string n, int e, string g) {
        nombre = n;
        edad = e;
        grado = g;
        nota = 0;
    }

    void tomarExamen() {
        cout << nombre << " esta rindiendo el examen." << endl;
    }

    void recibirCalificacion(float n) {
        nota = n;
        cout << nombre << " obtuvo: " << nota << endl;
    }
};

class Tienda {
public:
    string nombre;
    string direccion;
    string tipoDeTienda;
    int stock;

    Tienda(string n, string d, string t) {
        nombre = n;
        direccion = d;
        tipoDeTienda = t;
        stock = 0;
    }

    void agregarProducto() {
        stock++;
        cout << "Producto agregado a " << nombre << ". Stock: " << stock << endl;
    }

    void venderProducto() {
        if (stock > 0) {
            stock--;
            cout << "Producto vendido en " << nombre << ". Stock: " << stock << endl;
        } else {
            cout << "Sin stock en " << nombre << endl;
        }
    }
};

int main() {
    Animal perro("Rex", 3, "perro");
    Animal gato("Misi", 2, "gato");
    Animal caballo("Rayo", 5, "caballo");

    perro.alimentar();
    perro.hacerSonido();
    gato.alimentar();
    gato.hacerSonido();
    caballo.hacerSonido();

    cout << endl;

    Coche c1("Toyota", 2020);
    Coche c2("Honda", 2018);

    c1.acelerar(60);
    c1.frenar(20);
    c2.acelerar(80);

    cout << endl;

    Estudiante e1("Luis", 20, "Ingenieria");
    Estudiante e2("Maria", 19, "Sistemas");

    e1.tomarExamen();
    e1.recibirCalificacion(15.5);
    e2.tomarExamen();
    e2.recibirCalificacion(18.0);

    cout << endl;

    Tienda t1("Zara", "Av. Lima 123", "ropa");
    Tienda t2("TechStore", "Av. Peru 456", "electronica");

    t1.agregarProducto();
    t1.agregarProducto();
    t1.venderProducto();
    t2.agregarProducto();
    t2.venderProducto();
    t2.venderProducto();

    return 0;
}