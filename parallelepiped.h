/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: uppbyggnad av parallelepiped klassen
*/


#ifndef PARALLELEPIPED_H
#define PARALLELEPIPED_H
#include "rectangle.h"

class parallelepiped: public rectangle {
    public:
        parallelepiped(std::string color, double height, double width, double length);
        double get_area() override;
    protected: 
        double length;
};


#endif