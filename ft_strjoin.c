/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:46:39 by paperella         #+#    #+#             */
/*   Updated: 2026/12/15 17:18:53 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*strnew;
	size_t	s1_len;
	size_t	s2_len;
	size_t	i;

	if (!s1 || !s2)
		return (NULL);
	i = 0;
	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	strnew = (char *)malloc(sizeof(char) * (s1_len + s2_len + 1));
	while (s1[i])
	{
		strnew[i] = s1[i];
		i++;
	}
	i = 0;
	while (s2[i])
	{
		strnew[i + s1_len] = s2[i];
		i++;
	}
	strnew[i + s1_len] = '\0';
	return (strnew);
}

int main()
{
	char str1[] = "Hollow";
	char str2[] = " Knight";
	
	printf("%s\n", ft_strjoin(str1, str2));
	return(0);
}