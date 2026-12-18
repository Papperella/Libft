/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   GB_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:55:44 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/18 15:58:18 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strrchr(const char *s, int c)
{
	unsigned char	cc;
	size_t			i;

	i = ft_strlen(s);
	cc = (unsigned char)c;
	if (cc == '\0')
		return ((char *)(s + i));
	while (i > 0)
	{
		if ((unsigned char)s[i] == cc)
			return ((char *)(s + i));
		i--;
	}
	return (0);
}
/*
int	main(void)
{
	char	ptr[100] = "Hello, World";

	printf("MINE: %s\n", ft_strrchr(ptr, '\0'));
	printf("STD: %s\n", strrchr(ptr, '\0'));
	return (0);
}
*/