/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoufid <ymoufid@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 00:42:21 by ymoufid           #+#    #+#             */
/*   Updated: 2025/10/30 00:03:26 by ymoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*elt;

	if (nmemb != 0 && (nmemb * size) / nmemb != size)
		return (NULL);
	elt = malloc(nmemb * size);
	if (!elt)
		return (NULL);
	ft_bzero(elt, nmemb * size);
	return (elt);
}
