//------------------------------------------------------------------------------
// Fruit.cpp
//
// CS 281-0593 Fall 2026
// Week 5 sample code
//
// Class inheritance example
//
// The base class is Fruit
// Derived classes are Apple, Orange, Grape
//------------------------------------------------------------------------------
#include "Fruit.h"

#include <iomanip>
#include <iostream>

// constructors
//------------------------------------------------------------------------------
Fruit::Fruit() 
    : m_calories(0)
    , m_price(0.0f)
    , m_name("Fruit")
    , m_color("transparent")
{ }

Fruit::Fruit(const std::string& name)
    : m_name(name)
    , m_calories(5)
    , m_price(0.1f)
{ }

// observer and manipulator functions
//------------------------------------------------------------------------------
float Fruit::getPrice() const { return m_price; };
void Fruit::setPrice(float price) { m_price = price; }

int Fruit::getCalories() const { return m_calories; }
void Fruit::setCalories(int calories) { m_calories = calories; }

const std::string& Fruit::getName() const { return m_name; }
void Fruit::setName(const std::string& name) { m_name = name; }

const std::string& Fruit::getColor() const { return m_color; }
void Fruit::setColor(const std::string& color) { m_color = color; }

// display Fruit instance data
//------------------------------------------------------------------------------
void Fruit::print() const
{
    std::cout << std::setprecision(2) << std::fixed
        << m_name << " is " << m_color 
        << ", has " << m_calories << " calories, costs $" << m_price << "\n";
}

