/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ulstr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 19:40:14 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/19 19:40:14 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	char	c;

	if (argc == 2)
	{
		++argv;
		while (**argv)
		{
			if (**argv <= 'z' && **argv >= 'a')
				c = **argv - 32;
			else if (**argv <= 'Z' && **argv >= 'A')
				c = **argv + 32;
			else
				c = **argv;
			write(1, &c, 1);
			(*argv)++;
		}
	}
	write(1, "\n", 1);
}
