/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   PhoneBook.Class.hpp                                :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/03 14:32:40 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/10 09:16:54 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.Class.hpp"
#include <iostream>
#include "color.class.hpp"

#ifndef PHONEBOOK_CLASS_HPP
#define PHONEBOOK_CLASS_HPP

class PhoneBook {

	public:
		int		index;
		PhoneBook(void);
		~PhoneBook(void);
		void	ADD(void);
		void	SEARCH(void);
		static void	EXIT(void);

	private:
		Contact	contactArray[8];
		void	showInfo(int index);
		void	showAllContact(void);
		static std::string formatField(std::string& field);
};
#endif