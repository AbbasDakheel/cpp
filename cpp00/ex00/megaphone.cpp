/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   megaphone.cpp                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/03 11:14:40 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/11 08:24:22 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int	main(int argc, char **argv)
{
	int	i = 1;
	int	j;

	if (argc == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	else
	{
		while (argv[i])
		{
			j = 0;
			while (argv[i][j])
			{
				if (std::isalpha(argv[i][j]))
					std::cout << ((char)toupper(argv[i][j]));
				else
					std::cout << argv[i][j];
				j++;
			}
			if (argc -1 > i)
				std::cout << ' ';
			i++;
		}
		std::cout << std::endl;
		
	}
	return (0);
}