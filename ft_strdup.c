/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doda-cun <doda-cun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 13:39:05 by doda-cun          #+#    #+#             */
/*   Updated: 2024/10/16 14:06:10 by doda-cun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strdup(const char *s1)
{
    unsigned int i;
    size_t len;
    char *str;

    len = ft_strlen(s1);
    if (!(str = (char *)malloc(sizeof(*str) * len + 1)))
    {
        return (NULL);
    }
    i = 0;
    while (i < len)
    {
        str[i] = s1[i];
        i++;
    }
    str[i] = '\0';
    return (str); 
}
