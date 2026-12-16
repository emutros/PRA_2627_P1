#include <iostream>
#include <stdexcept>
#include "Square.h"

bool Square::check(Point2D* vertices) {
    // las 4 aristas deben medir lo mismo
    double d01 = Point2D::distance(vertices[0], vertices[1]);
    double d12 = Point2D::distance(vertices[1], vertices[2]);
    double d23 = Point2D::distance(vertices[2], vertices[3]);
    double d30 = Point2D::distance(vertices[3], vertices[0]);
    return d01 == d12 && d12 == d23 && d23 == d30;
}

Square::Square() : Rectangle() {
    vs[0] = Point2D(-1, 1);
    vs[1] = Point2D(1, 1);
    vs[2] = Point2D(1, -1);
    vs[3] = Point2D(-1, -1);
}

Square::Square(std::string color, Point2D* vertices) : Rectangle() {
    set_color(color);           // valida el color
    set_vertices(vertices);     // valida que sea un cuadrado
}

void Square::set_vertices(Point2D* vertices) {
    if (!check(vertices))
        throw std::invalid_argument("Provided vertices do not build a valid square!");

    for (int i = 0; i < N_VERTICES; i++)
        vs[i] = vertices[i];
}

void Square::print() {
    std::cout << *this << std::endl;
}

std::ostream& operator<<(std::ostream &out, const Square &square) {
    out << "[Square: color = " << square.color;
    for (int i = 0; i < Square::N_VERTICES; i++)
        out << "; v" << i << " = " << square.vs[i];
    out << "]";
    return out;
}
