#include <iostream>
#include <string>
#include <cmath>

using namespace std;

class RegularPolygon {
    public:
        RegularPolygon() {
            this->n = 3;
            this->side = 1;
            this->x = 0;
            this->y = 0;
        }
        RegularPolygon(int n, double side) {
            this->n = n;
            this->side = side;
            this->x = 0;
            this->y = 0;
        }
        RegularPolygon(int n, double side, double x, double y) {
            this->n = n;
            this->side = side;
            this->x = x;
            this->y = y;
        }

        int getN() const;
        double getSide() const;
        double getX() const;
        double getY() const;

        void setN(int N);
        void setSide(double side);
        void setX(double X);
        void setY(double Y);

        double getPerimeter() const;
        double getArea() const;

    private:
        int n;
        double side;
        double x;
        double y;


};

int RegularPolygon::getN() const {
    return this->n;
}
double RegularPolygon::getSide() const {
    return this->side;
}
double RegularPolygon::getX() const {
    return this->x;
}
double RegularPolygon::getY() const {
    return this->y;
}

void RegularPolygon::setN(int n) {
    this->n = n;
}
void RegularPolygon::setSide(double side) {
    this->side = side;
}
void RegularPolygon::setX(double x) {
    this->x = x;
}
void RegularPolygon::setY(double y) {
    this->y = y;
}

double RegularPolygon::getPerimeter() const {
    return (((double)this->n)*this->side);
}
double RegularPolygon::getArea() const {
    return (((double)this->n)*(pow(this->side, 2)))/(4*tan(M_PI/((double)this->n)));
}

int main() {
    RegularPolygon polygon;
    RegularPolygon hexagon(6, 4);
    RegularPolygon decagon(10, 4, 5.6, 7.8);

    cout << polygon.getPerimeter() << " " << polygon.getArea() << endl;
    cout << hexagon.getPerimeter() << " " << hexagon.getArea() << endl;
    cout << decagon.getPerimeter() << " " << decagon.getArea() << endl;

    return 0;
}
