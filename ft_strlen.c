/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 17:17:06 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/18 15:50:02 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

// int	main(int argc, char **argv)
// {
// 	int	i;

// 	if (argc == 2)
// 	{
// 		i = 0;
// 		printf("%d", ft_strlen(&argv[1][i]));
// 		printf("\n");
// 		i++;
// 	}
// 	return (0);
// }
