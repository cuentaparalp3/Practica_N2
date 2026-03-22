#include <iostream>
#include <string>
using namespace std;

class Persona {
private:
    string dni;
    int edad;
public:
    string nombre;

    Persona(string n, string d, int e) {
        nombre = n;
        dni = d;
        edad = e;
    }

    string getDNI() { return dni; }
    void setDNI(string d) {
        if (d.length() == 8) dni = d;
        else cout << "DNI invalido." << endl;
    }

    int getEdad() { return edad; }
    void setEdad(int e) {
        if (e >= 0 && e <= 120) edad = e;
        else cout << "Edad invalida." << endl;
    }
};

class CuentaBancaria {
private:
    double saldo;
    string numeroCuenta;
public:
    string titular;

    CuentaBancaria(string t, string nc, double s) {
        titular = t;
        numeroCuenta = nc;
        saldo = s;
    }

    double getSaldo() { return saldo; }
    string getNumeroCuenta() { return numeroCuenta; }

    void depositar(double monto) {
        if (monto > 0) {
            saldo += monto;
            cout << "Deposito exitoso. Saldo: " << saldo << endl;
        }
    }

    void retirar(double monto) {
        if (monto > saldo) cout << "Fondos insuficientes." << endl;
        else {
            saldo -= monto;
            cout << "Retiro exitoso. Saldo: " << saldo << endl;
        }
    }
};

class Libro {
private:
    string titulo;
    string autor;
public:
    string genero;

    Libro(string t, string a, string g) {
        titulo = t;
        autor = a;
        genero = g;
    }

    string getTitulo() { return titulo; }
    string getAutor() { return autor; }

    void mostrarInfoLibro() {
        cout << "Titulo: " << titulo << " | Autor: " << autor << " | Genero: " << genero << endl;
    }
};

class Factura {
private:
    int numero;
    string fecha;
    double monto;
public:
    string cliente;

    Factura(int n, string f, double m, string c) {
        numero = n;
        fecha = f;
        monto = m;
        cliente = c;
    }

    int getNumero() { return numero; }
    string getFecha() { return fecha; }
    double getMonto() { return monto; }

    void mostrarFactura() {
        cout << "Factura #" << numero << " | Fecha: " << fecha
             << " | Cliente: " << cliente << " | Monto: S/" << monto << endl;
    }
};

int main() {
    Persona p1("Carlos", "12345678", 25);
    cout << "DNI: " << p1.getDNI() << " | Edad: " << p1.getEdad() << endl;
    p1.setEdad(200);
    p1.setDNI("99999999");
    cout << "DNI actualizado: " << p1.getDNI() << endl;

    cout << endl;

    CuentaBancaria cb("Ana", "001-2345", 500.0);
    cb.depositar(200);
    cb.retirar(100);
    cb.retirar(700);

    cout << endl;

    Libro l1("El Principito", "Antoine", "Ficcion");
    Libro l2("1984", "Orwell", "Distopia");
    l1.mostrarInfoLibro();
    l2.mostrarInfoLibro();

    cout << endl;

    Factura f1(1, "2025-03-01", 150.0, "Pedro");
    Factura f2(2, "2025-03-02", 320.5, "Rosa");
    f1.mostrarFactura();
    f2.mostrarFactura();

    return 0;
}