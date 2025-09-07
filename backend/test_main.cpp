#include <cassert>
#include <iostream>

int add (int a, int b)
{
    return a + b;
}

int main ()
{
    std::cout << "Running simple test..." << std::endl;
    assert(add(2, 3) == 5);
    assert(add(-1, 1) == 0);
    std::cout << "All test passed ! "<<std::endl;
    return 0;
}