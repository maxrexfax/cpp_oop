#include <iostream>
#include <string>
#include <exception>
#include "Worker.h"
#include "FileReader.h"
#include "FileWriter.h"
using namespace std;

int main()
{
    cout << "Hello world!" << endl;
    Worker worker01;
    FileReader fReader;
    worker01.print();
    FileWriter fWriter;
    cout << worker01.printValue() << endl;
    std::string fileContent = fReader.readFile("/opt/test00.txt");
    cout << fileContent << endl;
    if (fWriter.writeToFile("/opt/test01.txt", "Text to write to file")) {
        cout << "File write success!";
    } else {
        cout << "File write error!";
    }

    return 0;
}
