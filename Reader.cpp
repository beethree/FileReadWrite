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
			//printf("Read line: %s\n", line.c_str()); //debugging line

			if (lineNumber == 0) value1 = line;
			else if (lineNumber == 1) value2 = line;
			else if (lineNumber == 2) value3 = line;
			else if (lineNumber == 3) value4 = line;
			else if (lineNumber == 4) value5 = std::stoi(line);
			else if (lineNumber == 5) value6 = std::stof(line);

			++lineNumber;
		}
		file.close();
	}
	else
	{
		printf("Failed to open file: %s\n", filename.c_str());
	}

    return content;
}
