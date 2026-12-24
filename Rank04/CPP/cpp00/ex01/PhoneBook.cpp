
#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : curr(0){}



void PhoneBook::add(Contact data)
{
	list[curr] = data;
	curr = (curr + 1) % 8;
}

bool PhoneBook::contain_empty(int i)
{
		if (list[i].fname.empty() || list[i].lname.empty() || list[i].phone_num.empty() || list[i].nickname.empty() || list[i].secret.empty())
			return true;
		return false;
}

std::string PhoneBook::strFitColumn(std::string t)
{
	std::string new_str = "";
	if (t.length() > 10)
	{
		int i = 0;

		while (i <= 8)
		{
			new_str += t[i];
			i++;
		}
		new_str += ".";
		return new_str;
	}
	return t;
}

void PhoneBook::print_phone_book(int option)
{
	std::cout << "|" << std::setw(10) << "Index" << "|";
	std::cout << std::setw(10) << "First name" << "|";
	std::cout << std::setw(10) << "Last name" << "|";
	std::cout << std::setw(10) << "Nickname" << "|";
	if (option == 0)
	{
		std::cout << std::setw(10) << "Phone" << "|";
		std::cout << std::setw(10) << "Secret" << "|";
	}
	std::cout << std::endl;

	if (option != 1) return;
	int i = 0;
	while (i < 8)
	{
		
		if (contain_empty(i))
		{
			i++;
			continue ;
		}

		std::cout << "|" << std::setw(10) << i << "|";
		std::cout << std::setw(10) << strFitColumn(list[i].fname) << "|";
		std::cout << std::setw(10) << strFitColumn(list[i].lname) << "|";
		std::cout << std::setw(10) << strFitColumn(list[i].nickname) << "|" << std::endl;
		i++;
	}
}


void PhoneBook::search(int index)
{
	if (index > 7 || index < 0 || contain_empty(index))
	{
		std::cout << "Invalid index (" << index <<  ") range (0-7) or contact not found." << std::endl;
		return ;
	}
	
	print_phone_book(0);
	std::cout << "|" << std::setw(10) << index << "|";
	std::cout << std::setw(10) << strFitColumn(list[index].fname) << "|";
	std::cout << std::setw(10) << strFitColumn(list[index].lname) << "|";
	std::cout << std::setw(10) << strFitColumn(list[index].nickname) << "|";
	std::cout << std::setw(10) << strFitColumn(list[index].phone_num) << "|";
	std::cout << std::setw(10) << strFitColumn(list[index].secret) << "|" << std::endl;
}
