/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doda-cun <doda-cun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/18 14:45:05 by doda-cun          #+#    #+#             */
/*   Updated: 2024/10/23 14:27:57 by doda-cun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	int_len(int nbr);

char	*ft_itoa(int n)
{
	char			*str;
	int				len;
	int				i;

	len = int_len(n);
	i = 0;
	str = (char *)malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[0] = '\0';
	if (n < 0)
	{
		n *= -1;
		str[0] = '-';
		i++;
	}
	while (len > i)
	{
		len --;
		str[len] = (n % 10) + '0';
		n /= 10;
	}
	return (str);
}

static int	int_len(int nbr)
{
	int	len;

	len = 0;
	if (nbr < 0)
	{
		len++;
		nbr = -nbr;
	}
	if (nbr == 0)
	{
		len++;
	}
	while (nbr != 0)
	{
		nbr /= 10;
		len++;
	}
	return (len);
}
