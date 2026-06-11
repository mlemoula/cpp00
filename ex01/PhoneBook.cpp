/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlemoula <mlemoula@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/11 17:23:26 by mlemoula          #+#    #+#             */
/*   Updated: 2026/06/11 18:28:58 by mlemoula         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

PhoneBook::PhoneBook() : _contactCount(0), _nextIndex(0) {
}

PhoneBook::~PhoneBook() {
}

std::string PhoneBook::_truncate(const std::string &str) const {
	if (str.length() > 10)
		return (str.substr(0, 9) + ".");
	return (str);
}

void PhoneBook::addContact(const Contact &contact) {
	_contacts[_nextIndex] = contact;
	if (_contactCount < 8)
		_contactCount++;
	_nextIndex = (_nextIndex + 1) % 8;
}

void PhoneBook::displayContacts() const {
	std::cout << "|     Index|First Name| Last Name|  Nickname|" << std::endl;
	std::cout << "|----------|----------|----------|----------|" << std::endl;

	for (int i = 0; i < _contactCount; i++) {
		std::cout << "|" << std::setw(10) << std::right << i;
		std::cout << "|" << std::setw(10) << std::right << _truncate(_contacts[i].getFirstName());
		std::cout << "|" << std::setw(10) << std::right << _truncate(_contacts[i].getLastName());
		std::cout << "|" << std::setw(10) << std::right << _truncate(_contacts[i].getNickname());
		std::cout << "|" << std::endl;
	}
}

void PhoneBook::displayContact(int index) const {
	if (!isValidIndex(index)) {
		std::cout << "Invalid index!" << std::endl;
		return ;
	}

	std::cout << "First Name: " << _contacts[index].getFirstName() << std::endl;
	std::cout << "Last Name: " << _contacts[index].getLastName() << std::endl;
	std::cout << "Nickname: " << _contacts[index].getNickname() << std::endl;
	std::cout << "Phone Number: " << _contacts[index].getPhoneNumber() << std::endl;
	std::cout << "Darkest Secret: " << _contacts[index].getDarkestSecret() << std::endl;
}

bool PhoneBook::isValidIndex(int index) const {
	return (index >= 0 && index < _contactCount);
}
