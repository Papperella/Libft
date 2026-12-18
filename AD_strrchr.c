/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AD_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:55:44 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/18 22:15:38 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	while (i - 1)
	{
		if (s[i] == c)
			return ((char *)s + i);
		i--;
	}
	return (0);
}
/*
int main ()
{
	char	ptr[100] = "Hello, World";

	printf("MINE: %p\n", ft_strrchr(ptr, ' '));
	printf("STD: %p\n", strrchr(ptr, ' '));
	return(0);
}*/
