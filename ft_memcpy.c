/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:50:54 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/11/24 14:50:56 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdio.h>
#include<unistd.h>

void	*ft_memcpy(void *dest, const void *src, unsigned int n)
{
	unsigned char	*temp_dest;
	unsigned char	*temp_src;
	
	temp_dest = (unsigned char *) dest;
	temp_src = (unsigned char *) src;
	
	while (n > 0)
	{
		*temp_dest = *temp_src;
		temp_dest++;
		temp_src++;
		n--;
	}
	return (dest);
}
/*
int	main(void)
{
	char src[] = "123";
	char dest[] = "xxxxxxxx";
	
	ft_memcpy(dest, src, 3);
	printf("%s\n", dest);
	return (0);
}*/
