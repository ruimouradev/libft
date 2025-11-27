/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 13:36:54 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/23 11:57:14 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	sign = 1;
	result = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign *= -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + (nptr[i] - '0');
		i++;
	}
	return (result * sign);
}

/*int	main(void)
{
	char	*a = "   -4612aa";
	char	*b = "   +46114dfshdf";
	char	*c = "   +";
	char	*d = "    +-43564dfsgdsh";
	
	printf ("Original: %d\n", atoi(a));
	printf ("Copy: %d\n", ft_atoi(a));
	printf ("Original: %d\n", atoi(b));
	printf ("Copy: %d\n", ft_atoi(b));
	printf ("Original: %d\n", atoi(c));
	printf ("Copy: %d\n", ft_atoi(c));
	printf ("Original: %d\n", atoi(d));
	printf ("Copy: %d\n", ft_atoi(d));
	return (0);
	}*/
