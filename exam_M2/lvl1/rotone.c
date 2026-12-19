/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotone.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:44:49 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/19 18:44:49 by frgonzal         ###   ########.fr       */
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
			if ((**argv >= 'a' && **argv <= 'z') || (**argv >= 'A'
					&& **argv <= 'Z'))
				c = ((**argv >= 'a' && **argv < 'z') || (**argv >= 'A'
							&& **argv < 'Z')) ? **argv
					+ 1 : **argv == 'z' ? 'a' : 'A';
			else
				c = **argv;
			write(1, &c, 1);
			(*argv)++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
