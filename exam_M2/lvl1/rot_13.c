/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot_13.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:27:58 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/19 18:27:58 by frgonzal         ###   ########.fr       */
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
			if ((**argv >= 'a' && **argv <= 'm') || (**argv >= 'A'
					&& **argv <= 'M'))
				c = **argv + 13;
			else if ((**argv >= 'n' && **argv <= 'z') || (**argv >= 'N'
					&& **argv <= 'Z'))
				c = **argv - 13;
			else
				c = **argv;
			write(1, &c, 1);
			(*argv)++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
