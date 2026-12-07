/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 17:31:34 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/07 18:01:21 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, unsigned int n)
{
	unsigned char	*temp_s;
	unsigned char	temp_c;
	
	temp_s = s;
	temp_c = c;
	
	while (n > 0)
	{
		*temp_s = temp_c;
		temp_s++;
		n--;
	}
	return (s);
}
/*
int	main(void)
{
	char str[] = "Niconiconi";
	
	ft_memset(str, '*', 3);
	printf("%s\n", str);
	return (0);
}*/
