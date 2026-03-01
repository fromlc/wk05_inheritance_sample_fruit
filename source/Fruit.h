//------------------------------------------------------------------------------
// Fruit.h
// 
// CS 281-0593 Fall 2026
// Week 5 sample code
//
// Class inheritance example
//
// Fruit is the base class
// Strawberry class is derived from Fruit base class as public
// Orange class is derived from Fruit base class as protected
// Grape class is derived from Fruit base class as private
//------------------------------------------------------------------------------
#pragma once

#include <string>

//------------------------------------------------------------------------------
// Fruit
//------------------------------------------------------------------------------
class Fruit {
private:
    float m_price;

    // declare Strawberry a friend gives access to Fruit's private data
    friend class Strawberry;
    //friend class Orange;
    friend class Grape;

protected:
    // only derived classes can access protected members
    int m_calories;
    std::string m_name;
    std::string m_color;

public:
    // constructors
    //--------------------------------------------------------------------------
    Fruit();

    Fruit(const std::string& name);

    // observer and manipulator functions
    //--------------------------------------------------------------------------
    float getPrice() const;
    void setPrice(float price);

    int getCalories() const;
    void setCalories(int calories);

    const std::string& getName() const;
    void setName(const std::string& name);

    const std::string& getColor() const;
    void setColor(const std::string& color);

    // display Fruit instance properties
    //--------------------------------------------------------------------------
    void print() const;
};
