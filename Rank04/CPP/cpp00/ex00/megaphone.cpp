#include <iostream>
#include <cctype>
#include <string>

bool is_letter(char c)
{
	return std::isalpha(c) != 0;
}

int main(int argc, char *argv[])
{
	if (argc == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return 0;
	}

	int i =1;
	while (i < argc)
	{
		std::string arg = argv[i];
		for (int j=0; j < arg.length(); j++)
			if (is_letter(arg[j])) 
				std::cout << static_cast<char>(std::toupper(arg[j]));
			else std::cout << arg[j];
		i++;
	}
	std::cout << std::endl;
	return 0;
}
