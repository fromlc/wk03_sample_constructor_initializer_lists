//----------------------------------------------------------------------
// Rectangle.h : class declaration
//  
// Author: Tony Gaddis
//----------------------------------------------------------------------
#ifndef RECTANGLE_H
#define RECTANGLE_H

//----------------------------------------------------------------------
// Rectangle
//----------------------------------------------------------------------
class Rectangle
{
private:
    double m_width;
    double m_length;

public:
    // default constructor is needed for
    //      - declaring Rectangle box;
    //      - declaring array of Rectangle instances
    //Rectangle();
    // parameterized constructor
    Rectangle(double width, double length);

    void setWidth(double);
    void setLength(double);
    double getWidth() const;
    double getLength() const;
    double getArea() const;
};
#endif // RECTANGLE_H
