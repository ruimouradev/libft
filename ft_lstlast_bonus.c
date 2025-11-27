/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 14:07:26 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/30 16:18:01 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*x;

	if (!lst)
		return (NULL);
	x = lst;
	while (x->next)
		x = x->next;
	return (x);
}
/* int	main(void)
{
	t_list *a = ft_lstnew("first");
	t_list *b = ft_lstnew("second");
	t_list *c = ft_lstnew("third");
	a->next = b;
	b->next = c;
	printf("%s\n", (char *)ft_lstlast(a)->content);
} */
