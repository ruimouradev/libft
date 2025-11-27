/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 14:09:17 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/23 11:56:03 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		c = c + 32;
	return (c);
}
/* int	main(void)
{
	char	c1;
	char	c2;
	char	c3;

	c1 = 'a';
	c2 = 'A';
	c3 = '0';
	printf("ft_tolower('%c') = '%c'\n", c1, ft_tolower(c1));
	printf("ft_tolower('%c') = '%c'\n", c2, ft_tolower(c2));
	printf("ft_tolower('%c') = '%c'\n", c3, ft_tolower(c3));
	return (0);
} */