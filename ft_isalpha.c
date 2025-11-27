/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 15:08:48 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/23 11:57:05 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
		return (_ISalpha);
	else
		return (0);
}

/* int	main(void)
{
	char x;

	x = 'b';
	printf("%d\n", ft_isalpha(x));
	printf("%d\n", isalpha(x));
	return(0);
} */
