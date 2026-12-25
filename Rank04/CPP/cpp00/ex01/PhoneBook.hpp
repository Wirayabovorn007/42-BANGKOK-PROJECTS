#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include <string>
#include "Contact.hpp"

class PhoneBook {
	private:
		Contact		list[8];
		int			curr;

		std::string	strFitColumn(const std::string &text) const;

	public:
		PhoneBook();
		void		add(const Contact &contact);
		void		print_phone_book() const;
		void		search(const std::string &input) const;
};

#endif
