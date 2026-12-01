// Exercise: Demonstrating reinterpret_cast and const_cast
#include <iostream>
#include <cstdint>
using namespace std;

// Function taking a non-const pointer parameter
void printValue(int* p) {
    cout << "Value seen through the pointer: " << *p << endl;
}

int main() {
    // Demonstrate reinterpret_cast between pointer, integer, and char*
    int number = 65;
    int* pNumber = &number;

    uintptr_t addressAsInteger = reinterpret_cast<uintptr_t>(pNumber);
    cout << "Address as an integer: " << addressAsInteger << endl;

    int* backAgain = reinterpret_cast<int*>(addressAsInteger);
    cout << "Value after casting back: " << *backAgain << endl;

    char* asBytes = reinterpret_cast<char*>(pNumber);
    cout << "First byte of the int 65 as a char: " << *asBytes << endl;

    // Demonstrate const_cast to remove constness from a pointer
    int normalVariable = 10;
    const int* pConst = &normalVariable;
    printValue(const_cast<int*>(pConst));

    int* pWritable = const_cast<int*>(pConst);
    *pWritable = 99;
    cout << "normalVariable is now: " << normalVariable << endl;

    return 0;
}
