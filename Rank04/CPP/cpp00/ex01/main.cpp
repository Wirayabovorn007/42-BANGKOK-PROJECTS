

#include "PhoneBook.hpp"

int	main()
{
	PhoneBook phonebook;
	while (1)
	{
		int op;
		std::cout << "Select the operation: ADD (1), SEARCH (2), EXIT (3)" << std::endl;
		std::cin >> op;

		if (op > 3 || op < 1)
			std::cout << "Invalid operator, try again." << std::endl;
		else if (op == 3)
		{
			std::cout << "Stop the program.. Exiting.." << std::endl;
			return 1;
		}
		else if (op == 1)
		{
			std::cout << "Enter the following fields to add." << std::endl;
			std::string fname;
			std::cout << "First name: ";
			std::cin >> fname;
			if (!(phonebook.add(fname, "fname"))) {
				std::cout << "A contact can't have empty fields.";
				continue ;
			}

			std::string lname;
			std::cout << "Last name: ";
			std::cin >> lname;
			if (!(phonebook.add(lname, "lname"))) {
				std::cout << "A contact can't have empty fields.";
				continue ;
			}

			std::string nickname;
			std::cout << "Nickname: ";
			std::cin >> nickname;
			if (!(phonebook.add(nickname, "nickname"))) {
				std::cout << "A contact can't have empty fields.";
				continue ;
			}

			std::string phone_num;
			std::cout << "Phone: ";
			std::cin >> phone_num;
			if (!(phonebook.add(phone_num, "phone_num"))) {
				std::cout << "A contact can't have empty fields.";
				continue ;
			}

			std::string secret;
			std::cout << "Darkest Secret: ";
			std::cin >> secret;
			if (!(phonebook.add(secret, "secret"))) {
				std::cout << "A contact can't have empty fields.";
				continue ;
			}
			phonebook.order = phonebook.order + 1;
		}
		else if (op == 2)
		{
			phonebook.print_phone_book(1);
			std::cout << "Enter index number between 0-7: ";
			int n;
			std::cin >> n;
			phonebook.search(n);
		}
		


	}
	return 0;	
}
