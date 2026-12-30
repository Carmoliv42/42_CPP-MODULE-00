#include "Contact.hpp"

Contact::Contact()
{

}

Contact::~Contact()
{

}

void    Contact::setFirstName(const std::string &firstName)
{
    this->_firstName = firstName;
}

const std::string	&Contact::getFirstName() const
{
	return (this->_firstName);
}

void	Contact::setLastName(const std::string &lastName)
{
	this->_lastName = lastName;
}

const	std::string &Contact::getLastName() const
{
	return (this->_lastName);	
}

void	Contact::setNickName(const std::string &nickName)
{
	this->_nickName = nickName;
}

const	std::string &Contact::getNickName() const
{
	return (this->_nickName);
}

void	Contact::setPhoneNumber(const std::string &phoneNumber)
{
	this->_phoneNumber = phoneNumber;
}

const std::string	&Contact::getPhoneNumber() const
{
	return (this->_phoneNumber);
}

void	Contact::setDarkestSecret(const std::string &darkestSecret)
{
	this->_darkestSecret = darkestSecret;
}

const	std::string &Contact::getDarkestSecret() const
{
	return (this->_darkestSecret);
}