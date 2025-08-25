#include "FileReader.h"

FileReader::FileReader()
{

}

FileReader::~FileReader()
{

}

std::string FileReader::readFile(char* fileName)
{
   FILE* f = fopen(fileName, "r");

   // Determine file size
   fseek(f, 0, SEEK_END);
   size_t size = ftell(f);

   char* charArray = new char[size];

   rewind(f);
   fread(charArray, sizeof(char), size, f);
   std::string result = charArray;
   delete[] charArray;
   return result;
}
