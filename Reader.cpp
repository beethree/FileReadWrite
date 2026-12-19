//Reader.cpp
#include "Reader.h"
#include <string>
#include <fstream>

std::string Reader::ReadFile(const std::string& filename)
{
    std::ifstream file(filename);
    std::string content;
    std::string line;

	if (file.is_open())
	{
		int lineNumber = 0;

		while (std::getline(file, line))
		{
			content += line + "\n";
			printf("Read line: %s\n", line.c_str());

			if (lineNumber == 0) value1 = line;
			else if (lineNumber == 1) value2 = line;
			else if (lineNumber == 2) value3 = line;

			++lineNumber;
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
