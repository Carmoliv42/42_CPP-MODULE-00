#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"
# include <iostream>
# include <iomanip>
# include <cstdlib>

class   PhoneBook
{
    private:
        Contact	_contacts[8];
		int		_count;
		int		_nextIndex;

	public:
		PhoneBook();
		~PhoneBook();

		void	addContact(const Contact &contact);
		void	searchContacts() const;
};


#endif