/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: Implementation av square klassen
*/

#ifndef SQUARE_H
#define SQUARE_H
#include "rectangle.h"

class square : public rectangle{
    public:
        square(std::string color, double side_length);
        double get_area() override; 
    protected:
        double side_length;
};

#endif