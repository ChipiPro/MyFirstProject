// Base.h : Declaration of the polymorphic Base class
#pragma once

class Base {
  public:
    // Virtual destructor for safe deletion through a Base pointer
    virtual ~Base();

  private:
    // Virtual function required to make Base polymorphic for dynamic_cast
    virtual void DummyFunction();
};
