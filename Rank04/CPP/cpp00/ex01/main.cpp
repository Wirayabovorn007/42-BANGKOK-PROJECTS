

#include "PhoneBook.hpp"

int	main()
{
	PhoneBook	phonebook;
	Contact		contact;

	while (1)
	{
		std::string op;
		std::cout << "Select the operation: ADD, SEARCH, EXIT" << std::endl;
		std::cin >> op;

		if (op != "ADD" && op != "SEARCH" && op != "EXIT")
			continue;
		if (op == "EXIT")
		{
			char confirm;
			std::cout << "This will quit the program and the contacts will be lost forever.\nAre you sure? Y/n" << std::endl;
			std::cin >> confirm;
			if (confirm == 'Y' || confirm == 'y') return 0; else continue;
		}
		if (op == "ADD")
		{
			std::cout << "Enter the following fields to add." << std::endl;
			std::cout << "First name: ";
			std::cin >> contact.fname;
			

			std::cout << "Last name: ";
			std::cin >> contact.lname;
			

			std::cout << "Nickname: ";
			std::cin >> contact.nickname;
			

			std::cout << "Phone: ";
			std::cin >> contact.phone_num;
			
			std::cout << "Darkest Secret: ";
			std::cin >> contact.secret;
			
			phonebook.add(contact);
		}
		if (op == "SEARCH")
		{
			phonebook.print_phone_book(1);
			std::cout << "Enter index number between 0-7: ";
			int n;
			std::cin >> n;
			phonebook.search(n);
		}
	}
}
