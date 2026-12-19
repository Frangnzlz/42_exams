/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 14:55:03 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/19 14:55:03 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putstr(char *str)
{
	char	*str_end;

	str_end = str;
	while (str_end && *str_end)
		str_end++;
	write(1, str, str_end - str);
}
