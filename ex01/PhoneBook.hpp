/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlemoula <mlemoula@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/11 17:23:29 by mlemoula          #+#    #+#             */
/*   Updated: 2026/06/11 18:28:12 by mlemoula         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"

class PhoneBook {
private:
	Contact	_contacts[8];
	int		_contactCount;
	int		_nextIndex;

	std::string	_truncate(const std::string &str) const;

public:
	PhoneBook();
	~PhoneBook();

	void	addContact(const Contact &contact);
	void	displayContacts() const;
	void	displayContact(int index) const;
	bool	isValidIndex(int index) const;
};

#endif