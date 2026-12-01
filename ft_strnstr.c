/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:10:45 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/01 18:29:03 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <bsd/string.h>

char    *ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	unsigned int	i;
	unsigned int	j;

    i = 0;
    if (!*needle)
        return ((char *)haystack);
    while (haystack[i] && i < len)
	{
        j = 0;
        while (haystack[i + j] == needle[j] && (i + j) < len)
        {
            if (needle[j + 1] == '\0')
                return ((char *)haystack);
            j++;
        }
        i++;
	}
	return (NULL);
}
/*
int main () {
	const char str[] = "Watch me dance the night away";
	const char substr[] = "dance";
    char *MINE = ft_strnstr(str, substr, 7);
    char *STD = strnstr(str, substr, 7);

	// Display the output
	printf("The MINE substring is: %s\n", MINE);
    printf("The STD substring is: %s\n", STD);
   
	return(0);
}*/