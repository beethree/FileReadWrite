#ifndef READER_H 
#define READER_H

//Reader.h
#pragma once
#include <fstream>

class Reader
{
public:
    std::string ReadFile(const std::string& filename);
    

private:

	std::string(getValue1() const) { return value1; }
	std::string(getValue2() const) { return value2; }
	std::string(getValue3() const) { return value3; }
	std::string value1;
	std::string value2;
	std::string value3;
};

#endif // READER_H