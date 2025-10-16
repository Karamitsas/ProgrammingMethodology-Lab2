/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: uppbyggnad av square klassen
*/

#include "square.h"

square::square(std::string color, double side_length): rectangle(color, side_length, side_length), side_length(side_length){};

double square::get_area(){
    return side_length * side_length;
}