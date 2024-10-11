/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doda-cun <doda-cun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 17:11:09 by doda-cun          #+#    #+#             */
/*   Updated: 2024/10/11 12:01:24 by doda-cun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_strrchr(const char *s, int c)
{
    char *last_occurance;

    last_occurance = ((void *)0);
        while (*s)
    {
        if (*s == (char)c)
        {
            last_occurance = (char *)s;
        }
        s++;
    }
    return (last_occurance);
}

