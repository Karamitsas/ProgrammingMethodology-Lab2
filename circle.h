/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: Uppbyggnad av circle klassen
*/

#ifndef CIRCLE_H
#define CIRCLE_H
#include <string>
#include "shape.h"


class circle : public shape{    
    public: 
        circle(std::string color, double radie);
        double get_area() override;
    protected:
        double radie;
};

#endif