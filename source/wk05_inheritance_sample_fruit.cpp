//------------------------------------------------------------------------------
// wk05_inheritance_sample_fruit.cpp
//
// CS 281-0593 Fall 2026
// Week 5 sample code
//
// App code for class inheritance example
//
// Base class: Fruit
// Derived classes: Strawberry, Orange, Grape
//------------------------------------------------------------------------------

#include <iostream>

// Do we need actually need #include "Fruit.h" here?
//#include "Fruit.h"
#include "Strawberry.hpp"
#include "Orange.hpp"
#include "Grape.hpp"

//----------------------------------------------------------
// entry point
//----------------------------------------------------------
int main()
{
    Fruit fruit;
    Strawberry strawberry;
    Orange orange;
    Grape grape;

    std::cout << fruit.getName() << " is " << fruit.getColor() << "\n";
    std::cout << strawberry.getName() << " is " << strawberry.getColor() << "\n";
    //std::cout << orange.getName() << " is " << orange.getColor() << "\n";
    //std::cout << grape.getName() << " is " << grape.getColor() << "\n";

    std::cout << "\nprint() output:\n\n";

    fruit.print();
    strawberry.print();
    orange.print();
    grape.print();

    std::cout << "\n\n";
    system("pause");

    return 0;
}



