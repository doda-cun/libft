/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doda-cun <doda-cun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 18:03:19 by doda-cun          #+#    #+#             */
/*   Updated: 2024/10/16 14:31:46 by doda-cun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strstr(const char *haystack, const char *needle, size_t len)
{
    if (!*needle)
    {
        return ((char *)haystack);  
    }
    
    int i;
    size_t needle_len;
    
    i = 0;
    needle_len = ft_strlen(needle);

    if 
}
