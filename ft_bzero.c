/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:23:43 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/07 17:44:15 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

void	ft_bzero(void *s, unsigned int n)
{
	unsigned char	*temp_s;
	
	temp_s = s;
	while (n > 0)
	{
		*temp_s = 0;
		temp_s++;
		n--;
	}
}
/*
int	main(void)
{
	char str[20] = "Niconiconi";
	
	ft_bzero(str + 5, 3);
	printf("%s\n", str);
	return (0);
}*/
