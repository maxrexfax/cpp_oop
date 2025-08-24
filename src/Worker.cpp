#include <iostream>
#include "Worker.h"
using namespace std;

Worker::Worker()
{
    cout << "Constructor worked..." << std::endl;
}
void Worker::print()
{
    cout << "Some test text" << std::endl;
}

int Worker::printValue()
{
    return someVal00;
}
