// Rectangle.cpp : Implementation of the Rectangle class
#include "Rectangle.h"

// Constructor initializing width and height via base class setter
Rectangle::Rectangle(int width, int height)
{
    SetValues(width, height);
}

// Calculate and return the area of the rectangle
int Rectangle::Area()
{
    return mWidth * mHeight;
}
