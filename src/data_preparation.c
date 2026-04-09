/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   data_preparation.c                                  :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/18 10:13:07 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/19 16:38:29 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

t_data	*set_init_position(t_data *data, char c)
{
	size_t	x;
	size_t	y;

	y = 0;
	while (data->map[y] != NULL)
	{
		x = 0;
		while (data->map[y][x] != 0)
		{
			if (data->map[y][x] == c)
			{
				data = change_position(data, c, x, y);
				if (c == 'E')
					data->map[y][x] = '0';
				return (data);
			}
			x++;
		}
		y++;
	}
	return (data);
}

t_data	*size_of_map(t_data *data, char **map)
{
	size_t	x;
	size_t	y;

	x = 0;
	y = 0;
	while (map[0][x] != 0)
		x++;
	data->x_map_size = x;
	while (map[y] != NULL)
		y++;
	data->y_map_size = y;
	data->disp_width = data->x_map_size * TILE_X;
	data->disp_height = data->y_map_size * TILE_Y;
	return (data);
}

t_data	*create_data(void)
{
	t_data	*new_data;
	t_img	*new_img;

	new_data = ft_calloc(1, sizeof(t_data));
	if (!new_data)
		return (0);
	new_img = ft_calloc(1, sizeof(t_img));
	if (!new_img)
		return (0);
	new_data->img = new_img;
	new_data->x = 0;
	new_data->y = 0;
	return (new_data);
}

t_data	*data_preparation(t_data *data, char *filename)
{
	data = create_data();
	data->filename = filename;
	data = create_map(data);
	data = size_of_map(data, data->map);
	data = set_init_position(data, 'P');
	data = count_collectibles(data, data->map);
	check_map(data, data->map);
	data = set_init_position(data, 'E');
	return (data);
}
