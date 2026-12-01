// Rectangle.h : Derived class inheriting publicly from Polygon
#pragma once

#include "Polygon.h"

class Rectangle : public Polygon {
  public:
    // Constructor initializing width and height
    Rectangle(int width, int height);

    // Override the pure virtual Area function from Polygon
    int Area() override;
};
