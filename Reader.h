#include <string>
#ifndef READER_H 
#define READER_H

//Reader.h
#pragma once

using namespace std;

class Reader
{
public:
	string ReadFile(const std::string& filename);

	string getValue1() const { return value1; }
	string getValue2() const { return value2; }
	string getValue3() const { return value3; }
	string getValue4() const { return value4; }
	int    getValue5() const { return value5; }
	float  getValue6() const { return value6; }


private:
	string value1;
	string value2;
	string value3;
	string value4;
	int    value5;
	float  value6;
};

#endif // READER_H