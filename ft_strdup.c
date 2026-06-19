/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: radakrou <radakrou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 17:51:55 by radakrou          #+#    #+#             */
/*   Updated: 2025/12/05 20:24:53 by radakrou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*new;
	size_t	i;
	size_t	j;

	i = ft_strlen(s);
	j = 0;
	new = malloc (i + 1);
	if (!new)
		return (NULL);
	while (s[j])
	{
		new[j] = s[j];
		j++;
	}
	new[j] = '\0';
	return (new);
}
