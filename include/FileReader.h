#ifndef FILEREADER_H
#define FILEREADER_H
#include <string>

class FileReader
{
    public:
        FileReader();
        virtual ~FileReader();
        std::string readFile(char* fileName);
    protected:

    private:
};

#endif // FILEREADER_H
