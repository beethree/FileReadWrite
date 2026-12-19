//Main.cpp

//Project Specific Includes
#include "Reader.h"

//Standard Library Includes
#include <string>


int main()
{
    Reader reader;
    std::string content = reader.ReadFile("TestFile.txt");
    return 0;
}
