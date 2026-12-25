#include "Contact.hpp"

void Contact::setFname(const std::string &val)
{
	_fname = val;
}

std::string Contact::getFname() const
{
	return _fname;
}

void Contact::setLname(const std::string &val)
{
	_lname = val;
}

std::string Contact::getLname() const
{
	return _lname;
}

void Contact::setNickname(const std::string &val)
{
	_nname = val;
}

std::string Contact::getNickname() const
{
	return _nname;
}

void Contact::setPhoneNum(const std::string &val)
{
	_phone = val;
}

std::string Contact::getPhoneNum() const
{
	return _phone;
}

void Contact::setSecret(const std::string &val)
{
	_secret = val;
}

std::string Contact::getSecret() const
{
	return _secret;
}
