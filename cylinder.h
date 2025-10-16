/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: Uppbyggnad av cylinder klassen
*/

#ifndef CYLINDER_H
#define CYLINDER_H
#include "circle.h"

class cylinder: public circle{
    public:
        cylinder(std::string color, double radie, double height);
        double get_area() override;

    //Också protected för framtida utvecklingar? 
    protected:
        double height;
};


#endif