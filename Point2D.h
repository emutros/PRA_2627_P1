#ifndef POINT2D_H
#define POINT2D_H

#include <ostream>

class Point2D {
    public:
        double x;   // coordenada x
        double y;   // coordenada y

        Point2D(double x = 0.0, double y = 0.0);

        // Distancia euclidiana entre a y b
        static double distance(const Point2D &a, const Point2D &b);

        bool operator==(const Point2D &other);
        bool operator!=(const Point2D &other);

        friend std::ostream& operator<<(std::ostream &out, const Point2D &p);
};

#endif
