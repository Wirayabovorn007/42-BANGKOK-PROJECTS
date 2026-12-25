#include <iostream>
#include <string>
#include <cctype>

int	main(int argc, char *argv[])
{
	if (argc < 2)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return 0;
	}
	for (int k = 1; k < argc; k++)
	{
		std::string text = argv[k];

		for (std::size_t i = 0; i < text.length(); i++)
			text[i] = static_cast<char>(std::toupper(static_cast<unsigned char>(text[i])));
		std::cout << text;
	}
	std::cout << std::endl;
	return 0;
}
