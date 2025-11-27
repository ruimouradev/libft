/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 19:06:13 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/23 11:56:36 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	len;
	char	*x;
	char	*start;

	len = ft_strlen(s);
	x = malloc((len + 1) * sizeof(char));
	if (!x)
		return (NULL);
	start = x;
	while (len > 0)
	{
		*x = *s;
		x++;
		s++;
		len--;
	}
	*x = '\0';
	return (start);
}
/* int main(void)
{
    const char *src = "ASFDASF!";
    char *c1;
    char *c2;

    c1 = ft_strdup(src);
    c2 = strdup(src);
    printf("Original: \"%s\"\n", src);
    printf("ft_strdup: \"%s\"\n", c1);
    printf("strdup:    \"%s\"\n", c2);
    free(c1);
    free(c2);
    return (0);
} */