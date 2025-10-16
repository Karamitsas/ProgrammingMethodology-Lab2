/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: Implementation av shape klassen
*/

#include <string>
#include "shape.h"

shape::shape(std::string color): color(color){}

std::string shape::get_color(){ return color; }

