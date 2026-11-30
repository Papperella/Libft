/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:12:44 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/11/27 17:25:40 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "unistd.h"
#include "stdio.h"

size_t  ft_strlcpy(char *dst, const char *src, size_t size)
{
    size_t  i;
    
    i = 0;
    if (size > 0)
    {
        while (src[i]  && i < (size - 1))
        {
            dst[i] = src[i];
			i++;
        }
        dst[i] = 0;
    }
	while (src[i])
		i++;
	return (i);
}
/*
int	main(void)
{	
	char dest[] = "456";
	char src[] = "12";
	int end = 12; 

	printf("%s\n", dest);
	printf("%s\n", src);

	printf("%zu\n", ft_strlcpy(dest, src, end));

    return 0;}*/