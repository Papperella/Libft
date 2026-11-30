/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:55:44 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/11/30 19:47:37 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdio.h>
#include<unistd.h>
#include<string.h>

size_t	ft_strlen(const char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i])
		i++;
	return(i);
}

char    *ft_strrchr(const char *s, int c)
{
    unsigned char	cc;
    size_t  i;
    
    i = ft_strlen(s)
    cc = (unsigned char)c;
    if (cc == '\0')
		return ((char *)(s + i));
    while (*s)
    {
		if ((unsigned char)s[i] == cc)
     		return ((char *)(s + i));
        i--;
    }
	return (0);
}

int main ()
{
	char	ptr[100] = "Hello, World";

	printf("MINE: %s\n", ft_strchr(ptr, 'o'));
	printf("STD: %s\n", strchr(ptr, 'o'));
	return(0);
}