/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlemoula <mlemoula@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/11 17:41:08 by mlemoula          #+#    #+#             */
/*   Updated: 2026/06/11 18:27:19 by mlemoula         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <string>
#include <sstream>

static std::string	getInput(const std::string &prompt) {
	std::string input;

	std::cout << prompt;
	if (!std::getline(std::cin, input))
		return ("");
	return (input);
}

static bool	isEmptyField(const std::string &field) {
	return (field.empty());
}

int	main(void) {
	PhoneBook	phonebook;
	std::string	command;

	while (1) {
		std::cout << "Enter command (ADD, SEARCH, EXIT): ";
		if (!std::getline(std::cin, command))
			break ;

		if (command == "ADD") {
			std::string firstName = getInput("First Name: ");
			if (isEmptyField(firstName))
				continue ;
			std::string lastName = getInput("Last Name: ");
			if (isEmptyField(lastName))
				continue ;
			std::string nickname = getInput("Nickname: ");
			if (isEmptyField(nickname))
				continue ;
			std::string phoneNumber = getInput("Phone Number: ");
			if (isEmptyField(phoneNumber))
				continue ;
			std::string darkestSecret = getInput("Darkest Secret: ");
			if (isEmptyField(darkestSecret))
				continue ;

			Contact newContact;
			newContact.setContact(firstName, lastName, nickname, phoneNumber, darkestSecret);
			phonebook.addContact(newContact);
			std::cout << "Contact added!" << std::endl;
		}
		else if (command == "SEARCH") {
			phonebook.displayContacts();
			std::string indexStr = getInput("Enter index: ");
			std::istringstream iss(indexStr);
			int index;
			if (!(iss >> index) || !iss.eof()) {
				std::cout << "Invalid input!" << std::endl;
				continue ;
			}
			phonebook.displayContact(index);
		}
		else if (command == "EXIT") {
			break ;
		}
	}

	return (0);
}
