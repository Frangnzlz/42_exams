/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search_and_replace.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 19:14:17 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/19 19:32:42 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	putstr(char *s)
{
	char	*es;

	es = s;
	while (*(++es))
		;
	write(1, s, es - s);
}

int	is_in(char **s, char *charset)
{
	char	es;
	char	*ps;

	ps = *s;
	while (*charset)
	{
		if (*ps != *charset)
			return (0);
		charset++;
		ps++;
	}
	*s = --ps;
	return (1);
}

int	main(int argc, char **argv)
{
	if (argc == 4)
	{
		argv++;
		while (**argv)
		{
			if (is_in(&argv[0], argv[1]))
				putstr(argv[2]);
			else
				write(1, *argv, 1);
			(*argv)++;
		}
	}
	write(1, "\n", 1);
}
