/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 15:05:04 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/30 16:17:53 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*x;

	x = lst;
	if (!lst || !f)
		return ;
	while (x)
	{
		f(x->content);
		x = x->next;
	}
}
/* void print_content(void *content)
{
    printf("%s\n", (char *)content);
}

int main(void)
{
    t_list *head = ft_lstnew("Hello");
    ft_lstiter(head, print_content);
} */
