/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: implementation av cylinder klassen
*/

#include "cylinder.h"

//Fråga om shape(color) är ok om jag också lägger public shape? Ärver man dubbla shapes?
cylinder::cylinder(std::string color, double radie, double height): circle(color, radie), height(height){}

//Undra om ::
double cylinder::get_area(){
    return (2 * 3.14 * radie * height) + (2 * 3.14 * radie * radie);
}