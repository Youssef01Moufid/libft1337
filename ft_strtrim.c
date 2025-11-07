/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoufid <ymoufid@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 16:15:23 by ymoufid           #+#    #+#             */
/*   Updated: 2025/11/03 14:13:39 by ymoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_start(char const *s1, char const *set, size_t *start, size_t *i)
{
	*i = 0;
	*start = 0;
	while (set[*i] && s1[*start])
	{
		if (s1[*start] != set[*i])
			(*i)++;
		else
		{
			(*start)++;
			*i = 0;
		}
	}
}

static void	ft_end(char const *s1, char const *set, size_t *end, size_t *start)
{
	size_t	i;

	i = 0;
	while (set[i] && s1[*start])
	{
		if (s1[*end] != set[i])
			i++;
		else
		{
			(*end)--;
			i = 0;
		}
	}
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	char	*str;
	size_t	i;

	if (!s1 || !set)
		return (NULL);
	end = ft_strlen(s1) - 1;
	ft_start(s1, set, &start, &i);
	if (!s1[start])
		return (ft_strdup(""));
	ft_end(s1, set, &end, &start);
	str = malloc(((end - start) + 2) * sizeof(char));
	if (!str)
		return (NULL);
	i = 0;
	while (start <= end)
		str[i++] = s1[start++];
	str[i] = '\0';
	return (str);
}
