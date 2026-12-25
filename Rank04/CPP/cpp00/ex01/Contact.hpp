#ifndef CONTACT_HPP
# define CONTACT_HPP

#include <string>

class Contact {
	private:
		std::string	_fname;
		std::string	_lname;
		std::string	_nname;
		std::string	_phone;
		std::string	_secret;

	public:
		void		setFname(const std::string &val);
		void		setLname(const std::string &val);
		void		setNickname(const std::string &val);
		void		setPhoneNum(const std::string &val);
		void		setSecret(const std::string &val);

		std::string	getFname() const;
		std::string	getLname() const;
		std::string	getNickname() const;
		std::string	getPhoneNum() const;
		std::string	getSecret() const;
};

#endif
