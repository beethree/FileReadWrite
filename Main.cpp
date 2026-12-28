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
	User user;
    reader.ReadFile("TestFile.txt");

	std::cout << "Before Reader, User Class Values : " << '\n'
	    << '\n'
		<< "configurable value1 is: " << user.getValue1() << '\n'
		<< "configurable value2 is: " << user.getValue2() << '\n'
		<< "configurable value3 is: " << user.getValue3() << '\n'
		<< "configurable value4 is: " << user.getValue4() << '\n'
		<< "configurable value5 is: " << user.getValue5() << '\n'
		<< "configurable value6 is: " << user.getValue6() << '\n'
	    << '\n';

	std::cout << "Reader Reads In : " << '\n'
	    << '\n'
		<< "reader reads in : " << reader.getValue1() << '\n'
        << "reader reads in : " << reader.getValue2() << '\n'
        << "reader reads in : " << reader.getValue3() << '\n'
        << "reader reads in : " << reader.getValue4() << '\n'
        << "reader reads in :   " << reader.getValue5() << '\n'
        << "reader reads in :   " << reader.getValue6() << '\n'
	    << '\n';
	
	std::cout << "Now Setting User Values From Read-In file" << '\n'
		      << '\n';

	user.setValue1(reader.getValue1());
	user.setValue2(reader.getValue2());
	user.setValue3(reader.getValue3());
	user.setValue4(reader.getValue4());
	user.setValue5(reader.getValue5());
	user.setValue6(reader.getValue6());

	std::cout << "After Reader :" << '\n'
	    << '\n'
		<< "User Class now using configurable value1: " << user.getValue1() << '\n'
		<< "User Class now using configurable value2: " << user.getValue2() << '\n'
		<< "User Class now using configurable value3: " << user.getValue3() << '\n'
		<< "User Class now using configurable value4: " << user.getValue4() << '\n'
		<< "User Class now using configurable value5:   " << user.getValue5() << '\n'
		<< "User Class now using configurable value6:   " << user.getValue6() << '\n'
	    << '\n';

	std::cout << "This Is NOT that hard!  " << '\n'
		<< '\n';

    return 0;
}
