/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_print.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:11:27 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/19 18:11:27 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	char	*str;

	if (argc == 2)
	{
		str = *(++argv);
		while (*(++str))
			;
		while (str-- != *argv)
			write(1, str, 1);
	}
	write(1, "\n", 1);
	return (0);
}
