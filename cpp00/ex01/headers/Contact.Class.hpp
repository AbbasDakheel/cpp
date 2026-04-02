/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Contact.Class.hpp                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/03 14:09:29 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/09 14:27:46 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

#ifndef CONTACT_CLASS_HPP
#define CONTACT_CLASS_HPP

class Contact {
	public:
	Contact( void );
	~Contact( void );
	std::string firstName;
	std::string	lastName;
	std::string	nickName;
	std::string PhoneNumber;
	std::string darkestSecret;
};
#endif