#include <iostream>
#include <iomanip>
#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : curr(0) {}

void PhoneBook::add(const Contact &contact)
{
	list[curr] = contact;
	curr = (curr + 1) % 8;
}

std::string PhoneBook::strFitColumn(const std::string &text) const
{
	if (text.length() > 10)
		return text.substr(0, 9) + ".";
	return text;
}

void PhoneBook::print_phone_book() const
{
	std::cout << "|" << std::setw(10) << "Index" << "|";
	std::cout << std::setw(10) << "First name" << "|";
	std::cout << std::setw(10) << "Last name" << "|";
	std::cout << std::setw(10) << "Nickname" << "|" << std::endl;

	for (int i = 0; i < 8; i++)
	{
		// an unused slot has an empty first name
		if (list[i].getFname().empty())
			continue;
		std::cout << "|" << std::setw(10) << i << "|";
		std::cout << std::setw(10) << strFitColumn(list[i].getFname()) << "|";
		std::cout << std::setw(10) << strFitColumn(list[i].getLname()) << "|";
		std::cout << std::setw(10) << strFitColumn(list[i].getNickname()) << "|" << std::endl;
	}
}

void PhoneBook::search(const std::string &input) const
{
	// valid input is exactly one character from '0' to '7'
	if (input.length() != 1 || input[0] < '0' || input[0] > '7'
		|| list[input[0] - '0'].getFname().empty())
	{
		std::cout << "Invalid index or contact not found." << std::endl;
		return ;
	}
	const Contact &contact = list[input[0] - '0'];
	std::cout << "First name: " << contact.getFname() << std::endl;
	std::cout << "Last name: " << contact.getLname() << std::endl;
	std::cout << "Nickname: " << contact.getNickname() << std::endl;
	std::cout << "Phone number: " << contact.getPhoneNum() << std::endl;
	std::cout << "Darkest secret: " << contact.getSecret() << std::endl;
}
