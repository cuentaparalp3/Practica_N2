#include <iostream>
#include <vector>
#include <string>


using namespace std;


class Producto {
private:
    string nombre;
    int cantidad;
    double precio;


public:
    Producto(string n, int c, double p) {
        nombre = n;
        cantidad = c;
        precio = p;
    }


    string getNombre() {
        return nombre;
    }


    int getCantidad() {
        return cantidad;
    }


    double getPrecio() {
        return precio;
    }


    void setCantidad(int c) {
        cantidad = c;
    }
};


class Factura {
private:
    string cliente;
    vector<Producto> productos;
    double total;


public:
    Factura(string c) {
        cliente = c;
        total = 0;
    }


    void agregarProducto(Producto p, int cant) {
        productos.push_back(p);
        total += p.getPrecio() * cant;
    }


    double getTotal() {
        return total;
    }


    string getCliente() {
        return cliente;
    }
};


class Inventario {
private:
    vector<Producto> disponibles;
    vector<Producto> agotados;
    vector<Factura> facturas;


public:
    void agregarProducto(Producto p) {
        if (p.getCantidad() > 0) {
            disponibles.push_back(p);
        } else {
            agotados.push_back(p);
        }
    }


    void actualizarListas() {
        vector<Producto> nuevosDisponibles;
        vector<Producto> nuevosAgotados;


        for (int i = 0; i < disponibles.size(); i++) {
            if (disponibles[i].getCantidad() > 0) {
                nuevosDisponibles.push_back(disponibles[i]);
            } else {
                nuevosAgotados.push_back(disponibles[i]);
            }
        }


        for (int i = 0; i < agotados.size(); i++) {
            if (agotados[i].getCantidad() > 0) {
                nuevosDisponibles.push_back(agotados[i]);
            } else {
                nuevosAgotados.push_back(agotados[i]);
            }
        }


        disponibles = nuevosDisponibles;
        agotados = nuevosAgotados;
    }


    void hacerPedido(string cliente, string nombreProd, int cant) {
        for (int i = 0; i < disponibles.size(); i++) {
            if (disponibles[i].getNombre() == nombreProd) {
                if (disponibles[i].getCantidad() >= cant) {
                    Factura f(cliente);
                    f.agregarProducto(disponibles[i], cant);


                    int nuevaCant = disponibles[i].getCantidad() - cant;
                    disponibles[i].setCantidad(nuevaCant);


                    facturas.push_back(f);
                }
            }
        }
        actualizarListas();
    }


    void mostrarFacturas() {
        for (int i = 0; i < facturas.size(); i++) {
            cout << facturas[i].getCliente() << " - Total: " << facturas[i].getTotal() << endl;
        }
    }
};


int main() {
    Inventario inv;


    Producto p1("laptop", 5, 2500);
    Producto p2("mouse", 0, 50);
    Producto p3("teclado", 3, 120);


    inv.agregarProducto(p1);
    inv.agregarProducto(p2);
    inv.agregarProducto(p3);


    inv.hacerPedido("Juan", "laptop", 2);
    inv.hacerPedido("Ana", "teclado", 1);


    inv.mostrarFacturas();


    return 0;
}
