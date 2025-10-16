/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: implementation av rectangle klassen
*/

#include "rectangle.h"

rectangle::rectangle(std::string color, double height, double width): shape(color), height(height), width(width){};

double rectangle::get_area(){
    return width * height;
}