/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:43:43 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/11 15:53:45 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
# include <bsd/string.h>

size_t  ft_strlen(const char *s);

char    *ft_strdup(const char *s)
{
    char    *arr;
    size_t  i;
    
    arr = malloc((ft_strlen(s) + 1) * sizeof (char));
    i = 0;
    if (!arr)
        return (0);
    while (i < ft_strlen(s))
    {
        arr[i] = s[i];
        i++;
    }
    arr[i] = '\0';
    return (arr);    
}

// // int main (void)
// {
//     char    *ptr;
//     char    *ptr2 = "prova";
    

    
//     ptr = ft_strdup(ptr2);

//     printf("%s", ptr);

//     return (0);
// }