/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   so_long_utils.c                                     :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/16 10:48:52 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/22 20:30:27 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	print_square(t_data *data, char *img, int x, int y)
{
	int	x_disp;
	int	y_disp;

	x_disp = x * TILE_X;
	y_disp = y * TILE_Y;
	mlx_put_image_to_window(data->mlx, data->win, img, x_disp, y_disp);
}

t_data	*count_collectibles(t_data *data, char **map)
{
	size_t	x;
	size_t	y;

	y = 0;
	while (map[y] != NULL)
	{
		x = 0;
		while (map[y][x] != 0)
		{
			if (map[y][x] == 'C')
				data->nb_items++;
			x++;
		}
		y++;
	}
	return (data);
}

void	print_map_non_graphic(char **map)
{
	size_t	y;

	y = 0;
	while (map[y] != NULL)
	{
		ft_printf("%s\n", map[y]);
		y++;
	}
}

void	free_map(char **map)
{
	size_t	y;

	y = 0;
	while (map[y] != NULL)
	{
		free(map[y]);
		y++;
	}
	free(map);
}

t_data	*change_position(t_data *data, char c, int x, int y)
{
	if (c == 'P')
	{
		data->x_player = x;
		data->y_player = y;
	}
	else if (c == 'E')
	{
		data->x_exit = x;
		data->y_exit = y;
	}
	return (data);
}
