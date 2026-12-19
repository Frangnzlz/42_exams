/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   repeat_alpha.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 15:38:11 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/19 17:59:41 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	cont;

	cont = 0;
	if (argc == 2)
	{
		argv++;
		while (**argv)
		{
			if (**argv <= 'z' && **argv >= 'a')
				cont = **argv - 'a' + 1;
			else if (**argv <= 'Z' && **argv >= 'A')
				cont = **argv - 'A' + 1;
			else
				cont = 0;
			for (int i = 0; i < cont; i++)
				write(1, (*argv), 1);
			(*argv)++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
