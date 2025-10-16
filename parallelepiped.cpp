/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: implementation av parallelepiped klassen
*/

#include "parallelepiped.h"

parallelepiped::parallelepiped(std::string color, double height, double width, double length) : rectangle(color, height ,width), length(length){};

double parallelepiped::get_area(){
    //Formel från greeksforgeeks (jag har utgått från surface area till cylinder och parallelepiped) 
    return (2 * length * height) + (2 * length * width) + (2 * height * width);
}