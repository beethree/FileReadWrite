//Reader.cpp
#include "Reader.h"
#include <string>
#include <cstdio>

std::string Reader::ReadFile(const std::string& filename)
{
    std::ifstream file(filename);
    std::string content;
    std::string line;

	if (file.is_open())
	{
		while (std::getline(file, line))
		{
			content += line + "\n";
			printf("Read line: %s\n", line.c_str());
		}
		file.close();
	}
	else
	{
		printf("Failed to open file: %s\n", filename.c_str());
	}
    return content;
}
