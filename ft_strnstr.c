/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 22:01:52 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/23 11:56:18 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (!big && len == 0)
		return (NULL);
	if (*little == '\0')
		return ((char *)big);
	i = 0;
	while (big[i] && i < len)
	{
		j = 0;
		while (little[j] && (i + j) < len)
		{
			if (big[i + j] != little[j])
				break ;
			j++;
		}
		if (little[j] == '\0')
			return ((char *)(big + i));
		i++;
	}
	return (NULL);
}

/* int	main(void)
{
	const char	*s;
	
	s = "hello dear evaluator";
	printf("ft: %s\n", ft_strnstr(s, "hello", 20));
	printf("ft: %s\n", ft_strnstr(s, "dear", 20));
	printf("ft: %s\n", ft_strnstr(s, "evaluator", 15));
	printf("ft: %s\n", ft_strnstr(s, "eval", 22));
	printf("ft: %s\n", ft_strnstr(s, "bye", 25));
	return (0);
} */
