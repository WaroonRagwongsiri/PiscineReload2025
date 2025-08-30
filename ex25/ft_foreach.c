/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_foreach.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waragwon <waragwon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 17:42:42 by waragwon          #+#    #+#             */
/*   Updated: 2025/08/24 17:46:00 by waragwon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	i;

	i = 0;
	while (i < length)
	{
		f(tab[i]);
		i++;
	}
}

// #include <stdio.h>

// void	n(int n)
// {
// 	printf("%d", n);
// }

// int	main(void)
// {
// 	int	arr[] = {1, 2, 3};

// 	ft_foreach(arr, 3, n);
// 	return (0);	
// }
