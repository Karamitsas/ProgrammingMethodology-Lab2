/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: implementation av circle klassen
*/

#include "circle.h"
#include <iostream>

circle::circle(std::string color, double radie): shape(color), radie(radie){ std::cout << "Circle construct" << std::endl;}

double::circle::get_area(){
    return 3.14  * radie * radie;
}
