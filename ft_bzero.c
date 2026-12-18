/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:23:43 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/18 15:51:36 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, unsigned int n)
{
	unsigned char	*temp_s;

	temp_s = s;
	while (n > 0)
	{
		*temp_s = 0;
		temp_s++;
		n--;
	}
}
/*
int	main(void)
{
	char str[20] = "Niconiconi";

	ft_bzero(str + 5, 3);
	printf("%s\n", str);
	return (0);
}*/
