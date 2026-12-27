//Main.cpp

//Project Specific Includes
#include "Reader.h"
#include "User.h"

//Standard Library Includes
#include <iostream>
#include <string>

int main()
{
    Reader reader;
    reader.ReadFile("TestFile.txt");
	User user;

    std::cout << "getter: " << reader.getValue1() << '\n'
              << "getter: " << reader.getValue2() << '\n'
              << "getter: " << reader.getValue3() << '\n'
              << "getter: " << reader.getValue4() << '\n'
              << "getter: " << reader.getValue5() << '\n'
              << "getter: " << reader.getValue6() << '\n';

	std::cout << user.getValue1()
        << "user value is " << user.getValue5() << "\n";

    return 0;
}
