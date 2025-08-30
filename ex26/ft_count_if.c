/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waragwon <waragwon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 17:47:14 by waragwon          #+#    #+#             */
/*   Updated: 2025/08/24 17:53:06 by waragwon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_if(char **tab, int (*f)(char*))
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (tab[i])
	{
		if (f(tab[i]))
			count++;
		i++;
	}
	return (count);
}

// #include <stdio.h>

// int	lenLess(char *str)
// {
// 	int	i;

// 	i = 0;
// 	while (str[i])
// 	{
// 		i++;
// 	}
// 	if (i > 3)
// 		return (0);
// 	return (1);
// }

// int	main(int argc, char **argv)
// {
// 	if (argc < 2)
// 		return (0);
// 	printf("%d", ft_count_if(argv, lenLess));
// 	return (0);
// }
