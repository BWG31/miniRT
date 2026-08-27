/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   close_macos.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgolding <bgolding@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/19 18:26:38 by bgolding          #+#    #+#             */
/*   Updated: 2026/08/28 00:35:52 by bgolding         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minirt.h"

int	close_minirt(t_data *data)
{
	ft_printf("Closing miniRT ...\n");
	destroy_data(data);
	exit(EXIT_SUCCESS);
}
