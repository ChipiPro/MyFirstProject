// Son.cpp : Implementation of the Son class
#include "Son.h"
#include <iostream>
using namespace std;

// Parameterized constructor invoking Mother's parameterized constructor via initialization list
Son::Son(int a) : Mother(a)
{
   cout << "Son: int parameter\n\n";
}
