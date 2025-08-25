#ifndef FILEWRITER_H
#define FILEWRITER_H
#include <iostream>
#include <fstream>
#include <exception>
#include <bits/stdc++.h>
using namespace std;

class FileWriter
{
    public:
        FileWriter();
        virtual ~FileWriter();
        bool writeToFile(char* fileName, char* fileContent);

    protected:

    private:
};

#endif // FILEWRITER_H
