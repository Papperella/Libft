/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:24:20 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/11/30 17:05:45 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

size_t	ft_strlen(const char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i])
		i++;
	return(i);
}

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	unsigned int	s_v;
	unsigned int	d_v;
	unsigned int	i;

	d_v = ft_strlen(dst);
	s_v = ft_strlen(src);
	if (size == '\0')
		return (s_v);
	if (size <= d_v)
		return (s_v + size);
	i = 0;
	while ((d_v + i) < (size - 1) && src[i])
	{
		dst[d_v + i] = src[i];
		i++;
	}
	dst[d_v + i] = '\0';
	return (d_v + s_v);
}
/*
int main() {
 	char destin[20] = "Hello";
	char source[20] = ", world!";
	unsigned int result = ft_strlcat(destin, source, 10);
	printf("Result: %s\n", destin);
	printf("Length: %d\n", result);
	return (0);
}
*/