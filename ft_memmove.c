/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 12:28:10 by paperella         #+#    #+#             */
/*   Updated: 2026/12/07 17:46:06 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char *temp_dest;
	unsigned char *temp_src;
	size_t	i;

	temp_dest = (unsigned char *)dest;
	temp_src = (unsigned char *)src;
	i = 0;
	
	if (temp_dest > temp_src)
	{
		while (n-- > 0)
			temp_dest[n] = temp_src[n];		
	}
	else
	{
		while (i++ < n)
			temp_dest[i] = temp_dest[i];
	}
	return(dest);
}
/*
int	main(void)
{
	char buf[] = "thisshit";
	ft_memmove(buf + 4, buf, 4);
	printf("%s\n", buf);
}*/
