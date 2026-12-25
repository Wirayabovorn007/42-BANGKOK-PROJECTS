#include <iostream>
#include <string>
#include "PhoneBook.hpp"

// Returns false when there is no more input (Ctrl+D)
static bool	readLine(const std::string &prompt, std::string &value)
{
	std::cout << prompt;
	if (!std::getline(std::cin, value))
	{
		std::cout << std::endl;
		return false;
	}
	return true;
}

// Asks again until the field is not blank
static bool	readField(const std::string &prompt, std::string &value)
{
	while (readLine(prompt, value))
	{
		if (value.find_first_not_of(" \t") != std::string::npos)
			return true;
		std::cout << "A contact can't have empty fields." << std::endl;
	}
	return false;
}

static bool	addContact(PhoneBook &phonebook)
{
	Contact		contact;
	std::string	input;

	if (!readField("First name: ", input))
		return false;
	contact.setFname(input);
	if (!readField("Last name: ", input))
		return false;
	contact.setLname(input);
	if (!readField("Nickname: ", input))
		return false;
	contact.setNickname(input);
	if (!readField("Phone number: ", input))
		return false;
	contact.setPhoneNum(input);
	if (!readField("Darkest secret: ", input))
		return false;
	contact.setSecret(input);
	phonebook.add(contact);
	return true;
}

int	main()
{
	PhoneBook	phonebook;
	std::string	command;

	while (readLine("Select the operation: ADD, SEARCH, EXIT\n", command))
	{
		if (command == "EXIT")
			break;
		if (command == "ADD" && !addContact(phonebook))
			break;
		if (command == "SEARCH")
		{
			std::string	index;

			phonebook.print_phone_book();
			if (!readLine("Enter index number between 0-7: ", index))
				break;
			phonebook.search(index);
		}
	}
	return 0;
}
