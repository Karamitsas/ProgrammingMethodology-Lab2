/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: implementation av rectangle klassen
*/

#ifndef RECTANGLE_H
#define RECTANGLE_H
#include "shape.h"

class rectangle: public shape {
    public:
        rectangle(std::string color, double height, double width);
        double get_area() override;
    protected:
        double height;
        double width;
};


#endif