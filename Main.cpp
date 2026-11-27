//Main.cpp

//Project Specific Includes
#include "Reader.h"

//Standard Library Includes
#include <iostream>

int main()
{
    Reader reader;
    std::string content = reader.ReadFile("TestFile.txt");
    std::cout << content << std::endl;
    return 0;
}
