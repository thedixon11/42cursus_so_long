/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   map_checker_more.c                                  :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/18 11:30:21 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/19 13:28:29 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	is_there_walls(t_data *data, char **dup_map)
{
	size_t	x;
	size_t	y;

	x = 0;
	y = 1;
	while (dup_map[0][x] != 0)
	{
		if (dup_map[0][x] != '1')
			exit_process(data, 0, 30);
		if (dup_map[data->y_map_size - 1][x] != '1')
			exit_process(data, 0, 30);
		x++;
	}
	while (dup_map[y + 1] != NULL)
	{
		if (dup_map[y][0] != '1')
			exit_process(data, 0, 30);
		if (dup_map[y][data->x_map_size - 1] != '1')
			exit_process(data, 0, 30);
		y++;
	}
}

void	go_throught_map(char **dup_map, int x, int y)
{
	if (dup_map[y][x] != '1')
	{
		dup_map[y][x] = '1';
		go_throught_map(dup_map, x + 1, y);
		go_throught_map(dup_map, x - 1, y);
		go_throught_map(dup_map, x, y - 1);
		go_throught_map(dup_map, x, y + 1);
	}
}

void	can_we_go_everywhere(t_data *data, char **dup_map)
{
	int	is_map_valid;

	is_map_valid = 0;
	go_throught_map(dup_map, data->x_player, data->y_player);
	is_map_valid = ft_arraychr(dup_map, 'C');
	is_map_valid += ft_arraychr(dup_map, 'E');
	if (is_map_valid > 0)
		exit_process(data, 0, 50);
}
