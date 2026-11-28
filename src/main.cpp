#include <iostream>
#include "Array.hpp"

int main()
{
    Array<int> arr(5);
    arr.set(0, 4);
    arr.set(1, 12);
    arr.set(2, 6);
    arr.set(3, -05);
    arr.set(4, -90);
    arr.traverse();

    arr.insert(3, 9);
    arr.traverse();

    arr.remove(1);
    arr.traverse();

    return 0;
}
