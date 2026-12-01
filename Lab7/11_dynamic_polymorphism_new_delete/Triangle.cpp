// Triangle.cpp : Implementation of the Triangle class
#include "Triangle.h"

// Constructor initializing width and height via base class setter
Triangle::Triangle(int width, int height)
{
    SetValues(width, height);
}

// Calculate and return the area of the triangle
int Triangle::Area()
{
    return mWidth * mHeight / 2;
}
