//Main.cpp

//Project Specific Includes
#include "Reader.h"

//Standard Library Includes
#include <iostream>
#include <string>


int main()
{
    Reader reader;
    reader.ReadFile("TestFile.txt");

    std::cout << "from getter: " << reader.getValue1() << '\n'
              << "from getter: " << reader.getValue2() << '\n'
              << "from getter: " << reader.getValue3() << '\n';

    return 0;
}
