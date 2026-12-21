/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alpha_mirror.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 20:01:49 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/21 20:42:53 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	char	c;

	if (argc == 2)
	{
		argv++;
		while (**argv)
		{
			if (**argv >= 'a' && **argv <= 'z')
				c = 'a' + ('a' - **argv + 25);
			else if (**argv >= 'A' && **argv <= 'Z')
				c = 'A' + ('A' - **argv + 25);
			else
				c = **argv;
			(*argv)++;
			write(1, &c, 1);
		}
	}
	write(1, "\n", 1);
	return (0);
}
