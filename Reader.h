//Reader.h
#pragma once
#include <fstream>

class Reader
{
public:
    std::string ReadFile(const std::string& filename);
};