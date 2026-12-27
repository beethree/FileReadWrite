//User.h
#ifndef USER_H 
#define USER_H  

#pragma once
#include <string>

class User
{
public:

	//Default constructor
	User();
	
	//Setter methods
	void setValue1(const std::string& value) { this->value1 = value; }
	void setValue2(const std::string& value) { this->value2 = value; }
	void setValue3(const std::string& value) { this->value3 = value; }
	void setValue4(const std::string& value) { this->value4 = value; }
	void setValue5(int value) { this->value5 = value; }
	void setValue6(float value) { this->value6 = value; }

	// Getter methods	
	const std::string& getValue1() const { return value1; }
	const std::string& getValue2() const { return value2; }
	const std::string& getValue3() const { return value3; }
	const std::string& getValue4() const { return value4; }
	int getValue5() const { return value5; }
	float getValue6() const { return value6; }

private:
 	std::string value1;
 	std::string value2;
	std::string value3;
	std::string value4;
	int    value5;
	float  value6;;
};

#endif // USER_H
