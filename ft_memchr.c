/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:17:45 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/01 16:12:56 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdio.h>
#include<unistd.h>
#include<string.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	cc;
    unsigned char	*ptr;
	size_t	i;
	
	ptr = (unsigned char *)s;
    cc = (unsigned char)c;
	i = 0;
	while (i < n)
    {
		if (ptr[i] == cc)
     		return ((void *)(ptr + i));
        i++;
    }
	return (NULL);
}
/*
int main ()
{
	char	ptr[100] = "Hello, World";

	printf("MINE: %s\n", (char *)ft_memchr(ptr, 'l', 3));
	printf("STD: %s\n", (char *)memchr(ptr, 'l', 3));
	return(0);
}
*/