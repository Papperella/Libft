/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:10:25 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/11/30 18:52:54 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdio.h>
#include<unistd.h>
#include<string.h>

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
	char	ptr[100] = "Hello, World";

	printf("MINE: %s\n", ft_strchr(ptr, '\0'));
	printf("STD: %s\n", strchr(ptr, '\0'));
	return(0);
}*/