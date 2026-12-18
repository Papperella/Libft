/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:38:00 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/18 15:52:14 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	return (ft_isalpha(c) || ft_isdigit(c));
}
/*
int	main(int argc, char **argv)
{
	int	i;

	if (argc == 2)
	{
		i = 0;
		printf("%d", ft_isalnum(argv[1][i]));
		printf("\n");
		i++;
	}
	return (0);
}
*/