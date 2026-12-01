// Daughter.cpp : Implementation of the Daughter class
#include "Daughter.h"
#include <iostream>
using namespace std;

// Parameterized constructor (implicitly calls Mother's default constructor)
Daughter::Daughter(int a)
{
  cout << "Daughter: int parameter\n\n";
}
