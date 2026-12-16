#include <iostream>
#include "Drawing.h"

// Usamos ListArray: get(i) es O(1), y recorremos la lista con get() en todos los métodos
Drawing::Drawing() {
    shapes = new ListArray<Shape*>();
}

Drawing::~Drawing() {
    // liberamos las figuras (se añaden con new) y después la lista
    while (!shapes->empty())
        delete shapes->remove(0);
    delete shapes;
}

void Drawing::add_front(Shape* shape) {
    shapes->prepend(shape);
}

void Drawing::add_back(Shape* shape) {
    shapes->append(shape);
}

void Drawing::print_all() {
    std::cout << "Drawing contents:" << std::endl;
    for (int i = 0; i < shapes->size(); i++)
        shapes->get(i)->print();    // polimorfismo: cada figura sabe imprimirse
}

double Drawing::get_area_all_circles() {
    double total = 0;
    for (int i = 0; i < shapes->size(); i++) {
        Circle* c = dynamic_cast<Circle*>(shapes->get(i));
        if (c != nullptr)
            total += c->area();
    }
    return total;
}

void Drawing::move_squares(double incX, double incY) {
    for (int i = 0; i < shapes->size(); i++) {
        Square* s = dynamic_cast<Square*>(shapes->get(i));
        if (s != nullptr)
            s->translate(incX, incY);
    }
}
