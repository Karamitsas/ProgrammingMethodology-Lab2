/*
    Laboration: 2
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: Uppbyggnad av abstrakta shape klassen
*/

#ifndef SHAPE_H
#define SHAPE_H
#include <string>


class shape{    
    public: 
        shape(std::string color);
        virtual double get_area() = 0;
        std::string get_color();

    private:
        std::string color;
};

#endif