/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: uppbyggnad av rounded_rectangle klassen
*/


#ifndef ROUNDED_RECTANGLE_H
#define ROUNDED_RECTANGLE_H
#include "rectangle.h"
class rounded_rectangle : public rectangle{
    public:
        rounded_rectangle(std::string color, double height, double width, double radie);
        double get_area() override;
    protected:
        double radie;
};

#endif