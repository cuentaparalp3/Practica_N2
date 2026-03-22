#include <iostream>
#include <string>
using namespace std;

//Biblioteca

class Libro {
private:
    string titulo;
    string autor;
    bool prestado;
public:
    Libro(string t, string a) {
        titulo = t;
        autor = a;
        prestado = false;
    }

    string getTitulo() { return titulo; }
    bool estaPrestado() { return prestado; }
    void setPrestado(bool p) { prestado = p; }

    void devolver() {
        prestado = false;
        cout << titulo << " ha sido devuelto." << endl;
    }

    void mostrarEstado() {
        cout << titulo << " por " << autor << " - " << (prestado ? "Prestado" : "Disponible") << endl;
    }
};

class Biblioteca {
public:
    string nombre;

    Biblioteca(string n) { nombre = n; }

    void prestarLibro(Libro* libro) {
        if (libro->estaPrestado()) {
            cout << libro->getTitulo() << " ya esta prestado." << endl;
        } else {
            libro->setPrestado(true);
            cout << libro->getTitulo() << " prestado desde " << nombre << endl;
        }
    }
};

//Factiras y productos

class Producto {
private:
    float precio;
    int cantidad;
public:
    string nombre;

    Producto(string n, float p, int c) {
        nombre = n;
        precio = p;
        cantidad = c;
    }

    float getPrecio() { return precio; }
    int getCantidad() { return cantidad; }
    void setPrecio(float p) { precio = p; }
    void setCantidad(int c) { cantidad = c; }

    bool estaDisponible() { return cantidad > 0; }
};

const int MAX_PROD = 10;

class Factura {
private:
    int numero;
    Producto* productos[MAX_PROD];
    int totalProductos;
public:
    string cliente;

    Factura(int n, string c) {
        numero = n;
        cliente = c;
        totalProductos = 0;
    }

    void agregarProducto(Producto* p) {
        if (!p->estaDisponible()) {
            cout << p->nombre << " no disponible." << endl;
            return;
        }
        if (totalProductos < MAX_PROD) {
            productos[totalProductos] = p;
            totalProductos++;
            cout << p->nombre << " agregado a la factura." << endl;
        }
    }

    void mostrarFactura() {
        float total = 0;
        cout << "Factura #" << numero << " - Cliente: " << cliente << endl;
        for (int i = 0; i < totalProductos; i++) {
            cout << "  " << productos[i]->nombre << " - S/" << productos[i]->getPrecio() << endl;
            total += productos[i]->getPrecio();
        }
        cout << "Total: S/" << total << endl;
    }
};

//carros

class Rueda {
public:
    int tamano;

    Rueda(int t) { tamano = t; }

    void mostrarInfo() {
        cout << "Rueda de tamano " << tamano << " pulgadas." << endl;
    }
};

class Carro {
public:
    string modelo;
    Rueda* ruedas[4];
    float velocidad;

    Carro(string m, Rueda* r1, Rueda* r2, Rueda* r3, Rueda* r4) {
        modelo = m;
        ruedas[0] = r1;
        ruedas[1] = r2;
        ruedas[2] = r3;
        ruedas[3] = r4;
        velocidad = 0;
    }

    void mover(float v) {
        velocidad = v;
        cout << modelo << " moviendose a " << velocidad << " km/h" << endl;
    }

    void cambiarRueda(int pos, Rueda* nueva) {
        if (pos >= 0 && pos < 4) {
            ruedas[pos] = nueva;
            cout << "Rueda " << pos + 1 << " cambiada." << endl;
        }
    }

    void mostrarRuedas() {
        for (int i = 0; i < 4; i++) {
            cout << "Rueda " << i + 1 << ": ";
            ruedas[i]->mostrarInfo();
        }
    }
};

//Aqui ta la tiemda
class ProductoTienda {
public:
    string nombre;
    float precio;
    int stock;

    ProductoTienda(string n, float p, int s) {
        nombre = n;
        precio = p;
        stock = s;
    }
};

const int MAX_ITEMS = 10;

class Cliente {
public:
    string nombre;
    ProductoTienda* carrito[MAX_ITEMS];
    int totalCarrito;

    Cliente(string n) {
        nombre = n;
        totalCarrito = 0;
    }

    void agregarAlCarrito(ProductoTienda* p) {
        if (totalCarrito < MAX_ITEMS) {
            carrito[totalCarrito] = p;
            totalCarrito++;
        }
    }

    void pagar() {
        float total = 0;
        cout << nombre << " paga:" << endl;
        for (int i = 0; i < totalCarrito; i++) {
            cout << "  " << carrito[i]->nombre << " - S/" << carrito[i]->precio << endl;
            total += carrito[i]->precio;
        }
        cout << "Total a pagar: S/" << total << endl;
    }
};

class Tienda {
public:
    string nombre;
    ProductoTienda* inventario[MAX_ITEMS];
    int totalInventario;

    Tienda(string n) {
        nombre = n;
        totalInventario = 0;
    }

    void agregarInventario(ProductoTienda* p) {
        if (totalInventario < MAX_ITEMS) {
            inventario[totalInventario] = p;
            totalInventario++;
        }
    }

    void vender(Cliente* cliente, string nombreProducto) {
        for (int i = 0; i < totalInventario; i++) {
            if (inventario[i]->nombre == nombreProducto) {
                if (inventario[i]->stock <= 0) {
                    cout << "Sin stock de " << nombreProducto << endl;
                    return;
                }
                inventario[i]->stock--;
                cliente->agregarAlCarrito(inventario[i]);
                cout << nombreProducto << " vendido a " << cliente->nombre << endl;
                return;
            }
        }
        cout << "Producto no encontrado." << endl;
    }
};



int main() {
    cout << "=== BIBLIOTECA Y LIBRO ===" << endl;
    Biblioteca bib("Biblioteca Central");
    Libro lb1("Cien anios de soledad", "Garcia Marquez");
    Libro lb2("1984", "Orwell");

    bib.prestarLibro(&lb1);
    bib.prestarLibro(&lb1);
    lb1.devolver();
    bib.prestarLibro(&lb1);
    lb1.mostrarEstado();
    lb2.mostrarEstado();

    cout << endl << "=== FACTURA Y PRODUCTO ===" << endl;
    Producto pr1("Laptop", 2500.0, 5);
    Producto pr2("Mouse", 50.0, 0);
    Factura fac(1, "Luis");
    fac.agregarProducto(&pr1);
    fac.agregarProducto(&pr2);
    fac.mostrarFactura();

    cout << endl << "=== CARRO Y RUEDA ===" << endl;
    Rueda r1(15), r2(15), r3(15), r4(15);
    Carro carro("Toyota", &r1, &r2, &r3, &r4);
    carro.mover(80);
    carro.mostrarRuedas();
    Rueda rNueva(17);
    carro.cambiarRueda(0, &rNueva);
    carro.mostrarRuedas();

    cout << endl << "=== TIENDA Y CLIENTE ===" << endl;
    ProductoTienda pt1("Polo", 35.0, 10);
    ProductoTienda pt2("Jean", 80.0, 0);
    Tienda tienda("Tienda Moda");
    tienda.agregarInventario(&pt1);
    tienda.agregarInventario(&pt2);

    Cliente cli("Maria");
    tienda.vender(&cli, "Polo");
    tienda.vender(&cli, "Jean");
    cli.pagar();

    return 0;
}