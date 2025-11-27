/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 18:03:02 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/28 10:41:05 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

/* int	main(void)
{
	printf("Stdout:\n");
	ft_putchar_fd('A', 1);
	printf("\n");
	fprintf(stderr, "Stderr:\n");
	ft_putchar_fd('B', 2);
	fprintf(stderr, "\n");
	printf("Invalid fd (-1):\n");
	ft_putchar_fd('C', -1);
	printf("\n");
	return (0);
} */
