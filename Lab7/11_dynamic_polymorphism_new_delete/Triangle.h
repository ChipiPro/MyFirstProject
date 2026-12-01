// Triangle.h : Derived class inheriting publicly from Polygon
#pragma once

#include "Polygon.h"

class Triangle : public Polygon {
  public:
    // Constructor initializing width and height
    Triangle(int width, int height);

    // Override the pure virtual Area function from Polygon
    int Area() override;
};
