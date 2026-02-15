//----------------------------------------------------------------------
// wk03_init_lists.cpp
// 
// Author: Tony Gaddis
// Modified by: Prof. Linda C
// 
// Modified app code for Program 13-1 on pp. 732-734 of Gaddis 9E
//----------------------------------------------------------------------

// use double quotes for .h files in your project folder(s) 
#include "Rectangle.h"

// use angle brackets for system files (these may or may not use .h)
#include <cstdlib>
#include <iostream>
#include <vector>

//----------------------------------------------------------------------
// local function prototypes
//----------------------------------------------------------------------
// reference parameters store returned values
bool doAnotherRect(double&, double&);

// reference parameter avoids copying
void displayRect(Rectangle&);

// reference parameter avoids copying
double validateDouble(std::string&);

//----------------------------------------------------------------------
// entry point
//----------------------------------------------------------------------
int main() 
{
	double width, length;

	//Rectangle box;
	//Rectangle defaultBox;
	
	Rectangle paramBox(5, 3);

	//Rectangle aBoxes[5];

	// app banner
	std::cout << "\nThis program calculates the area of a rectangle.\n";
	std::cout << "\nRectangle's parameterized constructor uses initializer list.\n\n";

	// you can assign (copy) a Rectangle to a new Rectangle
	//		because member variables are of native C++ type double
	// if Rectangle had ADT member variables 
	//		you would need a copy constructor!

	Rectangle box = paramBox;

	// run until user quits
	while (doAnotherRect(width, length))
	{
		// store user's rectangle data
		box.setWidth(width);
		box.setLength(length);

		displayRect(box);
	}

	std::cout << "\nGoodbye!\n\n";

	return 0;
}

//----------------------------------------------------------------------
// - store user's Rectangle dimensions in reference parameters
// - return false when user enters 0 for width, true otherwise
//----------------------------------------------------------------------
bool doAnotherRect(double& rectWidth, double& rectLength) 
{
	std::string input;

	std::cout << "Enter the width (0 quits): ";
	std::cin >> input;
	rectWidth = validateDouble(input);

	// 0 width means user wants to quit
	if (!rectWidth)
	{
		return false;
	}

	std::cout << "Enter the length: ";
	std::cin >> input;
	rectLength = validateDouble(input);

	return true;
}

//----------------------------------------------------------------------
// display Rectangle data in global g_box
//----------------------------------------------------------------------
void displayRect(Rectangle& r) 
{
	std::cout << "Your rectangle's data:\n";
	std::cout << "Width: " << r.getWidth() << '\n';
	std::cout << "Length: " << r.getLength() << '\n';
	std::cout << "Area: " << r.getArea() << "\n\n";
}

//----------------------------------------------------------------------
// convert user input to a non-negative double value
// if passed string can be converted to a double value then
// return the absolute value, otherwise return 0
//----------------------------------------------------------------------
double validateDouble(std::string& input)
{
	// - strtod() is a C++ library function,
	//		it converts a C string to a double value.
	// - c_str() is a std::string method,
	//		it converts std::string to a C array of char.

	double d = strtod(input.c_str(), nullptr);

	// return the absolute value of d
	return d < 0 ? -d : d;
}
