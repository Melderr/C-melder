#include <iostream>
#include "MyFunc.h"

#define SUM(a, b) (a + b)

int main()
{
    std::cout << "Call 1: ";
    MySpace::testStatic(5); 

    std::cout << "Call 2: ";
    MySpace::testStatic(10); 

    std::cout << "Call 3: ";
    MySpace::testStatic(2); 

    std::cout << "Macro SUM = " << SUM(3, 4) << "\n";

    return 0;
}
