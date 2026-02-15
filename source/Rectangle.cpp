//----------------------------------------------------------------------
// Rectangle.cpp : class definition
//  
// Author: Tony Gaddis
//----------------------------------------------------------------------
#include "Rectangle.h"

//----------------------------------------------------------------------
// default constructor
//----------------------------------------------------------------------
//Rectangle::Rectangle() = default;

//----------------------------------------------------------------------
// parameterized constructor
//----------------------------------------------------------------------
Rectangle::Rectangle(double w, double l) : m_width(w), m_length(l)
{ }

//----------------------------------------------------------------------
// setWidth assigns a value to the width member.
//----------------------------------------------------------------------
void Rectangle::setWidth(double w) { m_width = w; }

//----------------------------------------------------------------------
// setLength assigns a value to the length member.
//----------------------------------------------------------------------
void Rectangle::setLength(double len) { m_length = len; }

//----------------------------------------------------------------------
// getWidth returns the value in the width member.
//----------------------------------------------------------------------
double Rectangle::getWidth() const { return m_width; }

//----------------------------------------------------------------------
// getLength returns the value in the length member.
//----------------------------------------------------------------------
double Rectangle::getLength() const { return m_length; }

//----------------------------------------------------------------------
// getArea returns the product of width times length.
//----------------------------------------------------------------------
double Rectangle::getArea() const { return m_width * m_length; }
