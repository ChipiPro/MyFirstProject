// main.cpp : Testing compile-time type-casting with static_cast
#include <iostream>
#include "Derived.h"

using namespace std;

int main ()
{
   Base* pBase = new Base();

   // Downcast using static_cast without runtime type checking
   Derived* pDerived = static_cast<Derived*>(pBase);
   (void)pDerived;

   cout << "static_cast compiled and ran. It did not warn us the cast was unsafe." << endl;

   // Free dynamically allocated memory
   delete pBase;
   pBase = nullptr;

   return 0;
}
