//Reader.cpp
#include "Reader.h"
#include <string>

std::string Reader::ReadFile(const std::string& filename)
{
    std::ifstream file(filename);
    std::string content;
    std::string line;

    while (std::getline(file, line))
    {
        if (!line.empty())
        {
            content += line + "\n";
            printf("Read line: %s\n", line.c_str());
        }
    }  

    return content;
}
