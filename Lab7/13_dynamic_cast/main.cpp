// main.cpp : Testing runtime type-casting with dynamic_cast
#include <iostream>
#include "Derived.h"

using namespace std;

int main ()
{
   Base* pba = new Derived();
   Base* pbb = new Base();
   Derived * pd;

   // Downcast pba (points to a Derived object)
   pd = dynamic_cast<Derived*>(pba);
   if (pd == nullptr)
   {
     cout << "Null pointer on first type-cast.\n";
   }
   else
   {
     cout << "First type-cast succeeded.\n";
   }

   // Downcast pbb (points to a Base object, returns nullptr)
   pd = dynamic_cast<Derived*>(pbb);
   if (pd == nullptr)
   {
     cout << "Null pointer on second type-cast.\n";
   }

   // Clean up dynamically allocated memory
   delete pba;
   pba = nullptr;

   delete pbb;
   pbb = nullptr;

   return 0;
}
