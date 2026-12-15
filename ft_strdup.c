/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:43:43 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/15 22:01:39 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <bsd/string.h>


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