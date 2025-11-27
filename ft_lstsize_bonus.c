/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 13:24:57 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/30 16:18:50 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	t_list	*x;
	int		i;

	x = lst;
	i = 0;
	while (x)
	{
		x = x->next;
		i++;
	}
	return (i);
}
/* int main(void)
{
    t_list node1;
	t_list node2;
	t_list node3;
	node1.next = &node2;
	node2.next = &node3;
    node3.next = NULL;
    printf("%d\n", ft_lstsize(&node1));
    return 0;
} */
