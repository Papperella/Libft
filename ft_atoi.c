/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:32:47 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/01 18:32:50 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

int	ft_atoi(char *str)
{
	int	sign;
	int	n;
	int	i;

	n = 0;
	sign = 1;
	i = 0;
	while (str[i])
	{
		while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
			i++;
		while (str[i] == '+' || str[i] == '-')
		{
			if (str[i] == '-')
				sign = -sign;
			i++;
		}
		while (str[i] >= '0' && str[i] <= '9' && str[i])
		{
			n = n * 10 + (str[i] - '0');
			i++;
		}
		return (n * sign);
	}
	return (0);
}
/*
int		main(void)
{
	printf("%d\n", ft_atoi("  ---+--+1234ab567"));
	//printf("%d\n", atoi("  ---+--+1234ab567"));
	return (0);
}*/