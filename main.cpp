#include <iostream>
#include "Worker.h"
using namespace std;

int main()
{
    cout << "Hello world!" << endl;
    Worker worker01;
    worker01.print();
    cout << worker01.printValue();
    return 0;
}
