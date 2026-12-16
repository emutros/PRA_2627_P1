#ifndef RECTANGLE_H
#define RECTANGLE_H

#include <iostream>
#include "Shape.h"
#include "Point2D.h"

class Rectangle : public Shape {
    private:
        // Comprueba si los 4 vértices forman un rectángulo válido
        static bool check(Point2D* vertices);

    protected:
        Point2D* vs;    // array dinámico con los 4 vértices v0, v1, v2, v3

    public:
        static int const N_VERTICES = 4;

        Rectangle();
        Rectangle(std::string color, Point2D* vertices);
        Rectangle(const Rectangle &r);
        ~Rectangle();

        Point2D get_vertex(int ind) const;
        Point2D operator[](int ind) const;
        virtual void set_vertices(Point2D* vertices);

        Rectangle& operator=(const Rectangle &r);

        double area() const override;
        double perimeter() const override;
        void translate(double incX, double incY) override;
        void print() override;

        friend std::ostream& operator<<(std::ostream &out, const Rectangle &r);
};

#endif
