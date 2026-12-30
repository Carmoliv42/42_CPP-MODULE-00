#include "PhoneBook.hpp"


PhoneBook::PhoneBook() : _count(0), _nextIndex(0)
{

}

PhoneBook::~PhoneBook()
{

}

static	std::string	formatColumn(const	std::string &text)
{
	if (text.length() > 10)
		return (text.substr(0, 9) + ".");
	return (text);
}

void	PhoneBook::addContact(const Contact &contact)
{
	this->_contacts[this->_nextIndex] = contact;
	this->_nextIndex = (this->_nextIndex + 1) % 8;
	if (this->_count < 8)
		this->_count++;
}

void	PhoneBook::searchContacts() const
{
	if (this->_count == 0)
	{
		std::cout << "PhoneBook is empty." << std::endl;
		return ;
	}

	std::cout << std::setw(10) << "Index" << "|" << std::setw(10)
				         << "First Name" << "|" << std::setw(10)
						 << "Last Name" << "|" << std::setw(10)
						 << "NickName" << "|" << std::endl;
						 
	for (int i = 0; i < this->_count; i++)
	{
		std::cout << std::setw(10) << i << "|"
				  << std::setw(10) << formatColumn(this->_contacts[i].getFirstName()) << "|"
				  << std::setw(10) << formatColumn(this->_contacts[i].getLastName()) << "|"
				  << std::setw(10) << formatColumn(this->_contacts[i].getNickName()) << "|" << std::endl;
	}

	std::cout << "Enter Index: ";
	std::string 	input;
	if(!std::getline(std::cin, input))
		return;

	if (input.length() != 1 || input[0] < '0' || input[0] > '7')
	{
		std::cout << "Invalid Index." << std::endl;
		return ;
	}

	int	index = input[0] - '0';
	if (index >= this->_count)
	{
		std::cout << "Index out of range." << std::endl;
		return ;
	}

	const Contact	&c = this->_contacts[index];
	std::cout << "First Name: " << c.getFirstName() << std::endl;
	std::cout << "Last Name: " << c.getLastName() << std::endl;
	std::cout << "NickName: " << c.getNickName() << std::endl;
	std::cout << "Phone Number: " << c.getPhoneNumber() << std::endl;
	std::cout << "Darkest Secret: " << c.getDarkestSecret() << std::endl;
}