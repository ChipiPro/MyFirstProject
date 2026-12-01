// main.cpp : Dynamic polymorphism using base-class pointers and new/delete
#include <iostream>
#include "Rectangle.h"
#include "Triangle.h"

using namespace std;

int main()
{
    // Dynamically allocate derived objects through base-class pointers
    Polygon* pPoly1 = new Rectangle(4,5);
    Polygon* pPoly2 = new Triangle(4,5);

    // Call PrintArea() polymorphically
    pPoly1->PrintArea();
    pPoly2->PrintArea();

    // Free dynamically allocated memory
    delete pPoly1;
    delete pPoly2;

    return 0;
}
