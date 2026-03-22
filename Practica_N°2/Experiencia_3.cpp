#include <iostream>
#include <string>
using namespace std;

class Libro {
private:
    string titulo;
    string autor;
public:
    string genero;

    Libro() { titulo = ""; autor = ""; genero = ""; }

    Libro(string t, string a, string g) {
        titulo = t;
        autor = a;
        genero = g;
    }

    string getTitulo() { return titulo; }
    string getAutor() { return autor; }
    void setTitulo(string t) { titulo = t; }
    void setAutor(string a) { autor = a; }

    void mostrarInfo() {
        cout << "Titulo: " << titulo << " | Autor: " << autor << " | Genero: " << genero << endl;
    }

    bool esIgualA(Libro otro) {
        return (titulo == otro.getTitulo() && autor == otro.getAutor());
    }
};

class Estudiante {
private:
    int edad;
public:
    string nombre;
    string grado;
    float nota;

    Estudiante() { nombre = ""; grado = ""; nota = 0; edad = 0; }

    Estudiante(string n, int e, string g) {
        nombre = n;
        edad = e;
        grado = g;
        nota = 0;
    }

    int getEdad() { return edad; }
    void setEdad(int e) { if (e > 0) edad = e; }

    void mostrarInfo() {
        cout << "Nombre: " << nombre << " | Edad: " << edad << " | Grado: " << grado << " | Nota: " << nota << endl;
    }
};

const int MAX = 10;

int totalLibros = 0;
Libro libros[MAX];

int totalEstudiantes = 0;
Estudiante estudiantes[MAX];

void agregarLibro(Libro l) {
    if (totalLibros < MAX) {
        libros[totalLibros] = l;
        totalLibros++;
    }
}

void mostrarLibros() {
    for (int i = 0; i < totalLibros; i++) {
        libros[i].mostrarInfo();
    }
}

void eliminarLibroPorTitulo(string titulo) {
    int pos = -1;
    for (int i = 0; i < totalLibros; i++) {
        if (libros[i].getTitulo() == titulo) {
            pos = i;
            break;
        }
    }
    if (pos == -1) {
        cout << "Libro no encontrado." << endl;
        return;
    }
    for (int i = pos; i < totalLibros - 1; i++) {
        libros[i] = libros[i + 1];
    }
    totalLibros--;
    cout << "Libro eliminado." << endl;
}

void actualizarAutorLibro(string titulo, string nuevoAutor) {
    for (int i = 0; i < totalLibros; i++) {
        if (libros[i].getTitulo() == titulo) {
            libros[i].setAutor(nuevoAutor);
            cout << "Autor actualizado." << endl;
            return;
        }
    }
    cout << "Libro no encontrado." << endl;
}

void agregarEstudiante(Estudiante e) {
    if (totalEstudiantes < MAX) {
        estudiantes[totalEstudiantes] = e;
        totalEstudiantes++;
    }
}

void mostrarEstudiantes() {
    for (int i = 0; i < totalEstudiantes; i++) {
        estudiantes[i].mostrarInfo();
    }
}

int main() {
    Libro l1("Cien anios de soledad", "Garcia Marquez", "Novela");
    Libro l2("El Quijote", "Cervantes", "Clasico");
    Libro l3("1984", "Orwell", "Distopia");
    Libro l4("1984", "Orwell", "Distopia");

    agregarLibro(l1);
    agregarLibro(l2);
    agregarLibro(l3);

    cout << "--- Lista inicial ---" << endl;
    mostrarLibros();

    cout << endl << "--- Eliminar El Quijote ---" << endl;
    eliminarLibroPorTitulo("El Quijote");
    mostrarLibros();

    cout << endl << "--- Actualizar autor de 1984 ---" << endl;
    actualizarAutorLibro("1984", "George Orwell");
    mostrarLibros();

    cout << endl << "--- Comparar libros ---" << endl;
    if (l3.esIgualA(l4)) cout << "Los libros son iguales." << endl;
    else cout << "Los libros son distintos." << endl;

    cout << endl;

    Estudiante e1("Luis", 20, "Ingenieria");
    Estudiante e2("Maria", 19, "Sistemas");
    Estudiante e3("Juan", 21, "Civil");

    e1.nota = 15;
    e2.nota = 18;
    e3.nota = 12;

    agregarEstudiante(e1);
    agregarEstudiante(e2);
    agregarEstudiante(e3);

    cout << "--- Estudiantes ---" << endl;
    mostrarEstudiantes();

    return 0;
}