/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 14:16:38 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/30 16:17:10 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
		*lst = new;
	else
	{
		last = ft_lstlast(*lst);
		last->next = new;
	}
}
/* int main(void)
{
	t_list *list = NULL;

	ft_lstadd_back(&list, ft_lstnew("sdfd"));
	ft_lstadd_back(&list, ft_lstnew("hfgjf"));

	printf("%s\n", (char *)list->content);
	printf("%s\n", (char *)list->next->content);
} */
