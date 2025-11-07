/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoufid <ymoufid@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 12:22:07 by ymoufid           #+#    #+#             */
/*   Updated: 2025/11/07 16:51:22 by ymoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	len_lit;

	if (!big && len == 0)
		return (NULL);
	if (*little == '\0')
		return ((char *)(big));
	len_lit = ft_strlen(little);
	if (ft_strlen(big) < len_lit)
		return (NULL);
	i = 0;
	while (big[i] && (i + len_lit) <= len)
	{
		if (big[i] == little[0])
		{
			if (ft_strncmp(big + i, little, len_lit) == 0)
				return ((char *)(big + i));
		}
		i++;
	}
	return (NULL);
}

