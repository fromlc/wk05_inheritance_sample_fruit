//------------------------------------------------------------------------------
// Grape.hpp
//
// CS 281-0593 Fall 2026
// Week 5 sample code
//
// Class inheritance example
//
// Grape class declaration/definition file
// Grape class is derived from Fruit base class as private
//------------------------------------------------------------------------------
#pragma once

#include "Fruit.h"

#include <string>

//------------------------------------------------------------------------------
// Grape class derived from base class Fruit as private
//
// public members of Fruit 
//      become private members of Grape
// protected members of Fruit
//      become private members of Grape
//------------------------------------------------------------------------------
class Grape : private Fruit
{
private:
public:
    // constructor
    //--------------------------------------------------------------------------
    // cannot use base class members in initialization list!
    //Grape() : m_calories(25)
    Grape()
    {
        m_name = "Goofy Grape";
        m_color = "purple";
        m_calories = 15;
        m_price = 4.50f;
        setPrice(4.50f);
    }

    // call base class print() function to display instance data
    //--------------------------------------------------------------------------
    void print() { Fruit::print(); }
};


