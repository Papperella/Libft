/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:27:03 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/01 17:03:18 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdio.h>
#include<unistd.h>
#include<string.h>

int ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned int	i;
    unsigned char   *ss1;
    unsigned char   *ss2;
    
    ss1 = (unsigned char *)s1;
    ss2 = (unsigned char *)s2;
	i = 0;
	if (n == 0)
		return (0);
	while (i < n)
    {
        if (ss1[i] != ss2[i])
            return (ss1[i] - ss2[i]);
        i++;
    }
	return (0);
}

int main ()
{
	char	ptr1[100] = "aAA";
    char	ptr2[100] = "aaA";
    
	printf("MINE: %d\n", ft_memcmp(ptr1, ptr2, 3));
	printf("STD: %d\n", memcmp(ptr1, ptr2, 3));
	return(0);
}