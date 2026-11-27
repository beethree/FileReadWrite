//Reader.h
#pragma once
#include <fstream>
//#include <getline>

class Reader
{
public:
    std::string ReadFile(const std::string& filename);
};