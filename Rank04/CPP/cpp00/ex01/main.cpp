

#include "Contact.hpp"

int	main()
{
	
	while (1)
	{
		std::string op;
		cout << "Select the operation in capital letter: ADD, SEARCH, EXIT" << endl;
		cin >> op;

		if (op != "ADD" || op != "SEARCH" || op != "EXIT")
			cout << "Invalid operator, try again." << endl;
		else if (op == "EXIT")
		{
			cout << "Stop the program.. Exiting.." << endl;
			return 1;
		}
		else if (op == "ADD")

		


		return 0;
	}	
}
