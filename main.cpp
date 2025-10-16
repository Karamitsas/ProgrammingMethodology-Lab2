/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: Main
*/
 

#include <iostream>
#include "shape.h"
#include "circle.h"
#include "cylinder.h"
#include "parallelepiped.h"
#include "rectangle.h"
#include "rounded_rectangle.h"
#include "square.h"
#include <vector>

void get_data(std::vector<shape*> shapes){
    double total_area = 0;
    for(auto obj: shapes){
        std::cout << "Color: " << obj->get_color() << " - Area: " << obj->get_area() << std::endl;
        total_area += obj->get_area();
    }
    std::cout << "Total area: " << total_area << std::endl;
}


int main(){

    std::vector<shape*> shapes;
    circle circle1("red", 3);
    cylinder cylinder1("blue", 2, 4);
    rectangle rectangle1("green",2 , 6);
    square square1("Purple", 4);
    parallelepiped parallelepiped1("brown", 2 , 6 , 8);
    rounded_rectangle rounded_rectangle1("yellow", 4 , 8, 2);

    shapes.push_back(&circle1);
    shapes.push_back(&cylinder1);
    shapes.push_back(&rectangle1);
    shapes.push_back(&square1);
    shapes.push_back(&parallelepiped1);
    shapes.push_back(&rounded_rectangle1);

    get_data(shapes);
}