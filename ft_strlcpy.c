/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doda-cun <doda-cun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/08 17:17:34 by doda-cun          #+#    #+#             */
/*   Updated: 2024/10/11 12:01:05 by doda-cun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

size_t  ft_strlcpy(char *dest, char *src, size_t n)
{
    size_t i;

    i = 0;
    while (src[i] != '\0' && i < n)
{
    dest[i] = src[i];
        i++;
}
    while (i < n)
{
        dest[i] = '\0';
        i++;
}
    return(dest);
}