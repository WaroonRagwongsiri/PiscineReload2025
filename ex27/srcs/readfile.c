/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   readfile.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waragwon <waragwon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 18:02:41 by waragwon          #+#    #+#             */
/*   Updated: 2025/08/24 20:55:35 by waragwon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"

void	readfile(int fd)
{
	char	buffer[1024];
	int		byte_reads;

	byte_reads = 1;
	while (byte_reads > 0)
	{
		byte_reads = read(fd, buffer, 1024);
		write(1, buffer, byte_reads);
	}
}
