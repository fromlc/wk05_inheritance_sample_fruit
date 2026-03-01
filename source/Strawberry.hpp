//------------------------------------------------------------------------------
// Strawberry.hpp
//
// CS 281-0593 Fall 2026
// Week 5 sample code
//
// Class inheritance example
//
// Strawberry class declaration/definition file
// Strawberry class is derived from Fruit base class as public
//------------------------------------------------------------------------------
#pragma once

#include "Fruit.h"

//------------------------------------------------------------------------------
// Strawberry class is derived from Fruit base class as public
//
// public members of Fruit 
//      become public members of Strawberry
// protected members of Fruit
//      become protected members of Strawberry
// private members of Fruit
//      Are private members of Strawberry
//      BUT these are not visible to Strawberry!
//      (Unless Strawberry is declared a friend class in Fruit.h)
//------------------------------------------------------------------------------
class Strawberry : public Fruit
//class Strawberry : Fruit // this won't work!
{
public:
    // constructor
    //--------------------------------------------------------------------------
    // cannot use base class members in initialization list!
    //Strawberry() : m_calories(100)
    Strawberry()
    {     
        m_name = "Freckle-faced Strawberry";
        m_color = "red";
        m_calories = 80;
        m_price = 1.50;
    }

    // return Fruit class private data member value! 
    // this works because Fruit declares Strawberry 
    // as a friend class 
    //------------------------------------------------------
    float getStrawberryPrice() { return m_price; }
};
