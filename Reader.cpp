//Reader.cpp
#include "Reader.h"

std::string Reader::ReadFile(const std::string& filename)
{
    std::ifstream file(filename);
    std::string content;
    std::string line;

    while (std::getline(file, line))
    {
        content += line + "\n";
		printf("Read line: %s\n", line.c_str());
		printf("in reader.cpp: %s\n", content.c_str());
		std::cout << "Read line: " << line << std::endl;
    }   

    return content;
}
