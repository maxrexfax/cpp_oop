#include <iostream>
#ifndef WORKER_H
#define WORKER_H
using namespace std;

class Worker
{
public:
    Worker();
    void print();
    int printValue();

    protected:
    private:
        int someVal00 = 9;
};

#endif // WORKER_H
