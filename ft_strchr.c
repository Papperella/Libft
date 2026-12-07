/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:10:25 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/07 18:01:21 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_strchr(const char *s, int c)
{
    unsigned char	cc;
    
    cc = (unsigned char)c;
    while (*s)
    {
		if (*s == cc)
     		return ((char *)s);
		s++;
    }
    if (cc == '\0')
		return ((char *)s);
	return (0);
}
/*
int main ()
{
	char	ptr[100] = "";

	printf("MINE: %p\n", ft_strchr(ptr, '\0'));
	printf("STD: %p\n", strchr(ptr, '\0'));
	return(0);
}*/