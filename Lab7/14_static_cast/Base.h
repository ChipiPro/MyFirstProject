// Base.h : Declaration of the Base class
#pragma once

class Base {
  public:
    // Virtual destructor for safe deletion through a Base pointer
    virtual ~Base();

  private:
    // Virtual function making Base polymorphic
    virtual void DummyFunction();
};
