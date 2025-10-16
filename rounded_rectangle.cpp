/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: implementation av rounded_rectangle klassen
*/

#include "rounded_rectangle.h"

rounded_rectangle::rounded_rectangle(std::string color, double height,double width, double radie)
:rectangle(color, height, width), radie(radie){}

double rounded_rectangle::get_area(){
    double rectangle_area =  height * width;
    double squares_area = 4 * radie * radie;
    double circkel_area = 3.14 * radie * radie;
    return rectangle_area - squares_area + circkel_area;
}
