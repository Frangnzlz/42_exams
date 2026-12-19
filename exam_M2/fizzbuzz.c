/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fizzbuzz.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 14:43:11 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/19 14:43:11 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	putnbr(int i)
{
	char	c;

	c = (i % 10) + '0';
	if (i >= 10)
		putnbr(i / 10);
	write(1, &c, 1);
}

int	main(void)
{
	for (int i = 1; i <= 100; i++)
	{
		if (i % 3 == 0)
			write(1, "fizz", 4);
		if (i % 5 == 0)
			write(1, "buzz", 4);
		if (i % 3 != 0 && i % 5 != 0)
			putnbr(i);
		write(1, "\n", 1);
	}
	return (0);
}
