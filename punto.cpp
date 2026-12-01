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
        ~Poligono();
        void trasladar(double, double);
        void escalar(double, double);
        int numVertices();
        double perimetro();
        void mostrarPoligono();
};

int main() {
    return 0;
}
