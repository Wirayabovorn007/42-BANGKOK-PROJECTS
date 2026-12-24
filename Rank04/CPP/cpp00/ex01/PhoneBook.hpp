#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <iostream>
#include <iomanip>
#include <string>


class PhoneBook {
	private:
		contact list[8];
		int	curr;
		
		public:
		int order;	
		PhoneBook();
		void find_oldest_ind();
		bool add(std::string data, std::string type);
		void print_phone_book(int option);
		void search(int index);
		bool del_empty(int index);
		bool contain_empty(int i);
};

#endif