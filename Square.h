#ifndef SQUARE_H
#define SQUARE_H

#include <iostream>
#include "Rectangle.h"
#include "Point2D.h"

class Square : public Rectangle {
    private:
        // Comprueba si los 4 vértices forman un cuadrado válido
        static bool check(Point2D* vertices);

    public:
        Square();
        Square(std::string color, Point2D* vertices);

        void set_vertices(Point2D* vertices) override;
        void print() override;

        friend std::ostream& operator<<(std::ostream &out, const Square &square);
};

#endif
