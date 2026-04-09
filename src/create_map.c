/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   create_map.c                                        :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/19 09:32:08 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/19 17:06:46 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	exit_map_creation(t_data *data, int code)
{
	char	*erase;

	erase = get_next_line(data->fd);
	free(erase);
	while (erase != NULL)
	{
		erase = get_next_line(data->fd);
		free(erase);
	}
	errors_printer_two(code);
	if (data->line_to_create != NULL)
		free(data->line_to_create);
	if (data->temp != NULL)
		free(data->temp);
	if (data->full_line != NULL)
		free(data->full_line);
	if (data->fd > 1)
		close(data->fd);
	exit_process(data, 0, 0);
}

t_data	*create_map(t_data *data)
{
	data->fd = open(data->filename, O_RDONLY);
	if (data->fd < 0)
		exit_map_creation(data, 70);
	data->line_to_create = get_next_line(data->fd);
	if (data->line_to_create == NULL)
		exit_map_creation(data, 71);
	if (ft_strncmp(data->line_to_create, "\n", 2) == 0)
		exit_map_creation(data, 60);
	data->full_line = ft_strdup("");
	while (data->line_to_create != NULL)
	{
		if (ft_strncmp(data->line_to_create, "\n", 2) == 0)
			exit_map_creation(data, 60);
		data->temp = data->full_line;
		data->full_line = ft_strjoin(data->temp, data->line_to_create);
		data->temp = free_ptr(data->temp);
		data->line_to_create = free_ptr(data->line_to_create);
		data->line_to_create = get_next_line(data->fd);
	}
	data->map = ft_split(data->full_line, '\n');
	data->full_line = free_ptr(data->full_line);
	close(data->fd);
	return (data);
}
