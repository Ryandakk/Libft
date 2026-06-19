/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: radakrou <radakrou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 18:02:59 by radakrou          #+#    #+#             */
/*   Updated: 2025/12/07 15:47:58 by radakrou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_substr_len(size_t slen, unsigned int start, size_t len)
{
	size_t	sublen;

	if (start >= slen)
		return (0);
	sublen = slen - start;
	if (sublen > len)
		sublen = len;
	return (sublen);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t			sublen;
	size_t			slen;
	unsigned int	j;
	char			*new;

	if (!s)
	{
		return (NULL);
	}
	slen = ft_strlen(s);
	if (start >= slen)
		return (ft_strdup(""));
	j = 0;
	sublen = ft_substr_len(slen, start, len);
	new = malloc(sublen + 1);
	if (!new)
		return (NULL);
	while (j < sublen)
	{
		new[j] = s[start + j];
		j++;
	}
	new[j] = '\0';
	return (new);
}
