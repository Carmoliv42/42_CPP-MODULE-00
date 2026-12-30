#include "PhoneBook.hpp"

static std::string	readNonEmpty(const std::string &prompt, bool &ok)
{
	std::string	line;

	ok = true;
	while (true)
	{
		std::cout << prompt;
		if (!std::getline(std::cin, line))
		{
			ok = false;
			return ("");
		}
		if (!line.empty())
			return (line);
		std::cout << "Empty field." << std::endl;
	}
}

int	main(void)
{
	PhoneBook	book;
	std::string	cmd;

	while (true)
	{
		std::cout << "Enter a command (ADD, SEARCH, EXIT) or CTRL + D to quit. " << std::endl;
		std::cout << "PhoneBook> ";
		if (!std::getline(std::cin, cmd))
		{
			std::cout << std::endl;
			break ;
		}
		if (cmd == "EXIT")
			break ;
		else if (cmd == "SEARCH")
			book.searchContacts();
		else if (cmd == "ADD")
		{
			Contact		c;
			std::string	val;
			bool		ok;

			val = readNonEmpty("First name: ", ok);
			if(!ok)
				break;
			c.setFirstName(val);

			val = readNonEmpty("Last name: ", ok);
			if (!ok)
				break ;
			c.setLastName(val);

			val = readNonEmpty("Nickname: ", ok);
			if (!ok)
				break ;
			c.setNickName(val);

			val = readNonEmpty("Phone Number: ", ok);
			if (!ok)
				break ;
			c.setPhoneNumber(val);

			val = readNonEmpty("Darkest Secret: ", ok);
			if (!ok)
				break ;
			c.setDarkestSecret(val);

			book.addContact(c);
		}
	}
	return (0);
}