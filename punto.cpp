#include <iostream>
#include <cmath>
using namespace std;

class Punto {
    private:
        double x;
        double y;
    public:
        Punto(double = 0, double = 0);
        double getX();
        double getY();
        void setX(double);
        void setY(double);
        double distancia(Punto p);
        void mostrarPunto();
};

Punto::Punto(double px, double py) {
    x = px;
    y = py;
}

double Punto::getX() {
    return x;
}

double Punto::getY() {
    return y;
}

void Punto::setX(double px) {
    x = px;
}

void Punto::setY(double py) {
    y = py;
}

double Punto::distancia(Punto p) {
    double dx = x - p.getX();
    double dy = y - p.getY();
    return sqrt(dx * dx + dy * dy);
}

void Punto::mostrarPunto() {
    cout << "(" << x << ", " << y << ")";
}

class Poligono {
    private:
        Punto *vertices;
        int n;
    public:
        Poligono(Punto[], int);
        Poligono(const Poligono &);
        ~Poligono();
        void trasladar(double, double);
        void escalar(double, double);
        int numVertices();
        double perimetro();
        void mostrarPoligono();
};

Poligono::Poligono(Punto p[], int cantidad) {
    if (cantidad < 3) {
        cout << "Advertencia: un poligono necesita al menos 3 vertices." << endl;
    }
    n = cantidad;
    vertices = new Punto[n];
    for (int i = 0; i < n; i++) {
        vertices[i] = p[i];
    }
}

Poligono::Poligono(const Poligono &otro) {
    n = otro.n;
    vertices = new Punto[n];
    for (int i=0; i<n; i++) {
        vertices[i] = otro.vertices[i];
    }
}
Poligono::~Poligono() {
    delete[] vertices;
}
void Poligono::trasladar(double dx, double dy) {
    for (int i = 0; i < n; i++) {
        vertices[i].setX(vertices[i].getX() + dx);
        vertices[i].setY(vertices[i].getY() + dy);
    }
}
void Poligono::escalar(double fx, double fy) {
    for (int i = 0; i < n; i++) {
        vertices[i].setX(vertices[i].getX() * fx);
        vertices[i].setY(vertices[i].getY() * fy);
    }
}

int Poligono::numVertices() {
    return n;
}

double Poligono::perimetro() {
    double suma=0;
    for (int i = 0; i < n; i++) {
        suma += vertices[i].distancia(vertices[(i + 1) % n]);
    }
    return suma;
}

void Poligono::mostrarPoligono() {
    for (int i= 0; i < n;i++) {
        cout << "  Vertice " << i + 1 << ": ";
        vertices[i].mostrarPunto();
        cout << endl;
    }
}

int main() {
	Punto p[4] = {Punto(0, 0), Punto(4, 0), Punto(4, 3), Punto(0, 3)};
    Poligono rectangulo(p, 4);

    cout << "POLIGONO ORIGINAL" << endl;
    rectangulo.mostrarPoligono();
    cout << "Numero de vertices: " << rectangulo.numVertices() << endl;
    cout << "Perimetro: " << rectangulo.perimetro() << endl;

    Poligono copia(rectangulo);
    copia.trasladar(2, 1);

    cout << "\nCOPIA TRASLADADA (2, 1)" << endl;
    copia.mostrarPoligono();

    cout << "\nORIGINAL (no debe haber cambiado)" << endl;
    rectangulo.mostrarPoligono();

    copia.escalar(2, 2);

    cout << "\nCOPIA ESCALADA x2" << endl;
    copia.mostrarPoligono();
    cout << "Perimetro de la copia: " << copia.perimetro() << endl;

    return 0;
}
