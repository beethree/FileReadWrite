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

	std::cout << "Before Reader " << '\n'
	    << '\n'
		<< "before reader user value is: " << user.getValue1() << '\n'
		<< "before reader user value is: " << user.getValue2() << '\n'
		<< "before reader user value is: " << user.getValue3() << '\n'
		<< "before reader user value is: " << user.getValue4() << '\n'
		<< "before reader user value is: " << user.getValue5() << '\n'
		<< "before reader user value is: " << user.getValue6() << '\n'
	    << '\n';

	std::cout << "Reader " << '\n'
	    << '\n'
		<< "reader reads in : " << reader.getValue1() << '\n'
        << "reader reads in : " << reader.getValue2() << '\n'
        << "reader reads in : " << reader.getValue3() << '\n'
        << "reader reads in : " << reader.getValue4() << '\n'
        << "reader reads in : " << reader.getValue5() << '\n'
        << "reader reads in : " << reader.getValue6() << '\n'
	    << '\n';
	
	std::cout << "Setting User Values " << '\n'
		      << '\n';

	std::cout << user.getValue1()
        << "user value is " << user.getValue5() << "\n";

    return 0;
}
