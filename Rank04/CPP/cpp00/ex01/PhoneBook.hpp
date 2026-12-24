#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <iostream>
#include <iomanip>
#include <string>


class PhoneBook {
	private:
		Contact list[8];
		int	curr;

		public:
		PhoneBook();
		std::string strFitColumn(std::string t);
		void add(Contact data);
		void print_phone_book(int option);
		void search(int index);
		bool contain_empty(int i);
};

#endif