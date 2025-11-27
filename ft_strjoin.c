/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 12:01:52 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/24 13:15:20 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len_join;
	char	*x;
	size_t	i;
	size_t	j;

	i = -1;
	j = -1;
	if (s1 == NULL && s2 == NULL)
		return (NULL);
	else if (s1 == NULL && s2)
		return ((char *) s2);
	else if (s1 && s2 == NULL)
		return ((char *) s1);
	len_join = ft_strlen(s1) + ft_strlen (s2) + 1;
	x = malloc (len_join * sizeof(char));
	if (!x)
		return (NULL);
	while (s1[++i])
		x[i] = s1[i];
	while (s2[++j])
		x[i + j] = s2[j];
	x[i + j] = '\0';
	return (x);
}

/* int	main(void)
{
	char const	*a;
	char const	*b;
	char		*c;

	a = "abc";
	b = "123";
	c = ft_strjoin(a, b);
	printf("abc + 123 = %s\n", c);
	free (c);
} */
