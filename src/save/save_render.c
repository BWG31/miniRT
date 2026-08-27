/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   save_render.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgolding <bgolding@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/27 22:09:49 by bgolding          #+#    #+#             */
/*   Updated: 2026/08/27 23:13:30 by bgolding         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minirt.h"
#include <time.h>

static void	set_filename(char *buffer, size_t len, const char *ext)
{
	const char		prefix[] = "img";
	const time_t	now = time(NULL);
	const struct tm	*t = localtime(&now);
	char			timestamp[32];

	strftime(timestamp, sizeof(timestamp), "%Y%m%d_%H%M%S", t);
	snprintf(buffer, len, "%s%s_%s.%s", SAVE_FOLDER, prefix, timestamp, ext);
}

static unsigned char	*convert_x11_to_rgb(char *x11, int width, int height)
{
	unsigned char	*rgb;
	const int		total_pixels = width * height;
	int				i;

	rgb = malloc(total_pixels * 3);
	if (!rgb)
		return (NULL);
	i = 0;
	while (i < total_pixels)
	{
		rgb[i * 3 + 0] = x11[i * 4 + 2];
		rgb[i * 3 + 1] = x11[i * 4 + 1];
		rgb[i * 3 + 2] = x11[i * 4 + 0];
		i++;
	}
	return (rgb);
}

void	save_render(t_data *data)
{
	char			filename[256];
	unsigned char	*rgb_data;
	FILE			*file;
	const int		width = data->resolution.x;
	const int		height = data->resolution.y;

	set_filename(filename, sizeof(filename), "ppm");
	rgb_data = convert_x11_to_rgb(data->mlx->img_data, width, height);
	if (!rgb_data)
	{
		ft_printf("Unable to allocate memory for rgb conversion");
		return ;
	}
	file = fopen(filename, "wb");
	if (!file)
	{
		ft_printf("Failed to open file [%s] for writing", filename);
		free(rgb_data);
		return ;
	}
	fprintf(file, "P6\n%d %d\n255\n", width, height);
	fwrite(rgb_data, 1, width * height * 3, file);
	fclose(file);
	free(rgb_data);
	ft_printf("Saved render to %s\n", filename);
}
