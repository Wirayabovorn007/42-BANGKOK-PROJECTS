#include <iostream>
#include <string>

int	main(int argc, char *argv[])
{
	std::string text;

	if (argc < 2)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
		return 0;
	}
	else
	{
		int k = 1;
		while (k < argc)
		{
			text = argv[k];
			for (size_t i=0; i < text.length(); i++)
				if (text[i] >= 'a' && text[i] <= 'z')
					text[i] = text[i] - 32;
			if (k != 1 && k < argc)
				std::cout << " ";
			std::cout << text;
			k++;
		}
	}
	std::cout << "\n";
	return 0;
}
