/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:42:16 by paperella         #+#    #+#             */
/*   Updated: 2026/12/18 16:54:43 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <stdio.h>
#include <ctype.h>

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	size_t	i;
	size_t	len;

	i = 0;
	len = ft_strlen(s);
	while (i < len)
	{
		f(i, &s[i]);
		i++;
	}
}
/*
void	ft_upper(unsigned int i, char *c)
{
	(void)i;
	*c = toupper(*c);
}

int	main(void)
{
	char	str[] = "hello world";

	printf("Before: %s\n", str);
	ft_striteri(str, ft_upper);
	printf("After:  %s\n", str);
	return (0);
}*/