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

			this->value1 = line; // Store member variable value1
			this->value2 = line; // Store member variable value2
			this->value3 = line; // Store the member variable value3
		}
		file.close();
	}
	else
	{
		printf("Failed to open file: %s\n", filename.c_str());
	}

	printf("value1: %s\n", value1.c_str());
	printf("value2: %s\n", value2.c_str());
	printf("value3: %s\n", value3.c_str());

    return content;
}
