/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   graphic_preparation.c                               :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/18 10:16:35 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/22 20:12:17 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	print_map_visual(t_data *data, char **map)
{
	size_t	x;
	size_t	y;

	y = 0;
	while (map[y] != NULL)
	{
		x = 0;
		while (map[y][x] != 0)
		{
			if (map[y][x] == '0')
				print_square(data, data->img->floor, x, y);
			else if (map[y][x] == '1')
				print_square(data, data->img->wall, x, y);
			else if (map[y][x] == 'P')
				print_square(data, data->img->player, x, y);
			else if (map[y][x] == 'C')
				print_square(data, data->img->item, x, y);
			else if (map[y][x] == 'E')
				print_square(data, data->img->exit, x, y);
			x++;
		}
		y++;
	}
}

t_data	*create_img(t_data *data)
{
	int	x_square_size;
	int	y_square_size;

	x_square_size = TILE_X;
	y_square_size = TILE_Y;
	data->img->player = mlx_xpm_file_to_image(data->mlx,
			"./img/Firefox.xpm", &x_square_size, &y_square_size);
	data->img->wall = mlx_xpm_file_to_image(data->mlx,
			"./img/Duolingo.xpm", &x_square_size, &y_square_size);
	data->img->item = mlx_xpm_file_to_image(data->mlx,
			"./img/Twitter.xpm", &x_square_size, &y_square_size);
	data->img->floor = mlx_xpm_file_to_image(data->mlx,
			"./img/black.xpm", &x_square_size, &y_square_size);
	data->img->exit = mlx_xpm_file_to_image(data->mlx,
			"./img/Microsoft.xpm", &x_square_size, &y_square_size);
	return (data);
}

void	check_screen_size(t_data *data)
{
	if (data->disp_width > data->screen_x)
		exit_process(data, 1, 90);
	if (data->disp_height > data->screen_y - 60)
		exit_process(data, 1, 90);
}

t_data	*graphic_preparation(t_data *data, int width, int height)
{
	data->mlx = mlx_init();
	mlx_get_screen_size(data->mlx, &(data->screen_x), &(data->screen_y));
	check_screen_size(data);
	data->win = mlx_new_window(data->mlx, width, height, "LETIGRE");
	data = create_img(data);
	print_map_visual(data, data->map);
	return (data);
}
