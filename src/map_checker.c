/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   map_checker.c                                       :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/17 08:46:43 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/22 20:39:33 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	only_authorized_values(char **dup_map)
{
	size_t	x;
	size_t	y;

	y = 0;
	while (dup_map[y] != NULL)
	{
		x = 0;
		while (dup_map[y][x] != 0)
		{
			if (dup_map[y][x] == 'C' || dup_map[y][x] == 'E')
				x++;
			else if (dup_map[y][x] == 'P' || dup_map[y][x] == '1')
				x++;
			else if (dup_map[y][x] == '0')
				x++;
			else
				return (1);
		}
		y++;
	}
	return (0);
}

void	is_there_collectibles_exit_player(t_data *data, char **dup_map)
{
	if (!(ft_arraychr(dup_map, 'C') > 0))
		exit_process(data, 0, 40);
	else if (!(ft_arraychr(dup_map, 'E') == 1))
		exit_process(data, 0, 41);
	else if (!(ft_arraychr(dup_map, 'P') == 1))
		exit_process(data, 0, 42);
}

void	is_map_square(t_data *data, char **dup_map)
{
	size_t	size_line;
	size_t	x;
	size_t	y;

	size_line = 0;
	y = 0;
	x = 0;
	while (dup_map[y][x] != 0)
	{
		x++;
		size_line++;
	}
	while (dup_map[y] != NULL)
	{
		x = 0;
		while (dup_map[y][x] != 0)
			x++;
		if (x != size_line)
			exit_process(data, 0, 20);
		y++;
	}
}

void	check_map(t_data *data, char **map)
{
	data->dup_map = ft_arraydup(map);
	if (only_authorized_values(data->dup_map) == 1)
		exit_process(data, 0, 10);
	is_map_square(data, data->dup_map);
	is_there_walls(data, data->dup_map);
	is_there_collectibles_exit_player(data, data->dup_map);
	can_we_go_everywhere(data, data->dup_map);
}
