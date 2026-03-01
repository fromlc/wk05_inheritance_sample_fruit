//------------------------------------------------------------------------------
// Orange.hpp
//
// CS 281-0593 Fall 2026
// Week 5 sample code
//
// Class inheritance example
//
// Orange class declaration/definition file
// Orange class is derived from Fruit base class as protected
//------------------------------------------------------------------------------
#pragma once

#include "Fruit.h"

//------------------------------------------------------------------------------
// Orange class is derived from Fruit base class as protected
//
// public members of Fruit 
//      become protected members of Orange
// protected members of Fruit
//      become protected members of Orange
//------------------------------------------------------------------------------
class Orange : protected Fruit
{
public:
    // constructor
    //--------------------------------------------------------------------------
    // cannot use base class members in initialization list!
    //Orange() : m_calories(85)
    Orange()
    {
        m_name = "Orange Orange";
        m_color = "orange";
        m_calories = 60;

        // Orange class code can't access Fruit private members
        // because Orange is not declared a friend class of Fruit

        // Uncomment the next line and compile to see what happens
        //m_price = 1.75;
        //setPrice(2.25);
    }

    // call base class print() function to display instance data
    //--------------------------------------------------------------------------
    void print() { Fruit::print(); }
};

