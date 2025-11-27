/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:23:06 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/23 11:55:12 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	size_t	len;
	size_t	i;

	if (s == NULL || f == NULL)
		return ;
	len = ft_strlen(s);
	i = 0;
	while (i < len)
	{
		f(i, &s[i]);
		i++;
	}
}

/* void	to_upper_inplace(unsigned int i, char *c)
{
	(void) i;
	if (*c >= 'a' && *c <= 'z')
	*c -= 32;
}
	
int	main(void)
{
	char s1[] = "hello world";
	char s2[] = "abc";
	
	printf("Original s1: %s\n", s1);
	ft_striteri(s1, to_upper_inplace);
	printf("Uppercase s1: %s\n", s1);
	return (0);
} */