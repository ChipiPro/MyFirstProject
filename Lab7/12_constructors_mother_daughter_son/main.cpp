// main.cpp : Demonstrates base and derived class constructor execution order
#include <iostream>
#include "Daughter.h"
#include "Son.h"

using namespace std;

int main ()
{
    // Instantiate derived objects to observe base constructor calls
    Daughter theDaughter(1);
    Son theSon(2);

    return 0;
}
