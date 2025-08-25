#include "FileWriter.h"

FileWriter::FileWriter()
{
    //ctor
}

FileWriter::~FileWriter()
{
    //dtor
}

bool FileWriter::writeToFile(char* fileName, char* fileContent)
{
    try {
        FILE *fptr;

        // Open a file in writing mode
        fptr = fopen(fileName, "w");

        // Write some text to the file
        fprintf(fptr, fileContent);

        // Close the file
        fclose(fptr);
        return true;
    } catch (exception& e) {
      std::cout << e.what() << '\n';
      return false;
    }


}
