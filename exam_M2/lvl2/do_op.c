/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_op.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 21:01:04 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/21 21:01:04 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	int	n1;
	int	n2;
	int	result;

	result = 0;
	if (argc == 4)
	{
		n1 = atoi(*(argv + 1));
		n2 = atoi(*(argv + 3));
		if (*(*argv + 2) == '+')
			result = n1 + n2;
		else if (**(argv + 2) == '-')
			result = n1 - n2;
		else if (**(argv + 2) == '/')
			result = n1 / n2;
		else if (**(argv + 2) == '*')
			result = n1 * n2;
		else if (**(argv + 2) == '%')
			result = n1 % n2;
		printf("%i", result);
	}
	printf("\n");
	return (0);
}
