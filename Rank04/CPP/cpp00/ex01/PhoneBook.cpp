
#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : curr(0), order(0){}

void PhoneBook::find_oldest_ind()
{
	int smallest_order = list[0].order;
	int i = 0;
	while (i < 8)
	{
		if (list[i].order < smallest_order)
			smallest_order = list[i].order;
		i++;
	}
	curr = smallest_order;	
}

bool PhoneBook::del_empty(int index)
{
	list[index].fname = "";
	list[index].lname = "";
	list[index].nickname = "";
	list[index].phone_num = "";
	list[index].secret = "";
	return false;
}

bool PhoneBook::add(std::string data, std::string type)
{
	if (data.empty()) return del_empty(order);
	if (order > 7)
		find_oldest_ind();
	else
		curr = order;
	if (type == "fname")
		list[curr].fname = data;
	if (type == "lname")
		list[curr].lname = data;
	if (type == "nickname")
		list[curr].nickname = data;
	if (type == "phone_num")
		list[curr].phone_num = data;
	if (type == "secret")
		list[curr].secret = data;
	list[curr].order = order;
	return true;
}

bool PhoneBook::contain_empty(int i)
{
		if (list[i].fname.empty() || list[i].lname.empty() || list[i].phone_num.empty() || list[i].nickname.empty() || list[i].secret.empty())
			return true;
		return false;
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
		std::cout << std::setw(10) << list[i].fname << "|";
		std::cout << std::setw(10) << list[i].lname << "|";
		std::cout << std::setw(10) << list[i].nickname << "|" << std::endl;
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
	std::cout << std::setw(10) << list[index].fname << "|";
	std::cout << std::setw(10) << list[index].lname << "|";
	std::cout << std::setw(10) << list[index].nickname << "|";
	std::cout << std::setw(10) << list[index].phone_num << "|";
	std::cout << std::setw(10) << list[index].secret << "|" << std::endl;
}
