/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   main.c                                              :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/10 11:11:08 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/23 08:23:49 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	cross_close_window(t_data *data)
{
	ft_printf("You quit the game. So sad.\n");
	exit_process(data, 1, 0);
	return (0);
}

void	exit_process(t_data *data, int disp_or_not, int code)
{
	if (disp_or_not == 1)
		free_graphics(data);
	if (data != NULL)
		free_data(data);
	if (code >= 10 && code <= 50)
		errors_printer_one(code);
	else if (code >= 60 && code <= 100)
		errors_printer_two(code);
	exit(1);
}

void	check_map_type_filename(char *filename)
{
	size_t	i;
	size_t	j;
	char	*ptr;

	i = 0;
	j = 0;
	ptr = NULL;
	i = ft_strlen(filename);
	j = i;
	while (filename[j] != '/')
		j--;
	if (filename[j + 1] == '.')
		exit_process(NULL, 0, 80);
	i -= 4;
	ptr = &filename[i];
	if (ft_strncmp(ptr, ".ber", 5) != 0)
		exit_process(NULL, 0, 81);
}

void	end_of_the_game(t_data *data)
{
	free_graphics(data);
	free_data(data);
	ft_printf("BRAVOOOOOOOO ! TIE UN MEGA TIIIGRE !!\n"
		"BRAVOOOOOOOO ! TIE UN MEGA TIIIGRE !!\n"
		"BRAVOOOOOOOO ! TIE UN MEGA TIIIGRE !!\n"
		"BRAVOOOOOOOO ! TIE UN MEGA TIIIGRE !!\n"
		"BRAVOOOOOOOO ! TIE UN MEGA TIIIGRE !!\n");
	exit(1);
}

int	main(int argc, char **argv)
{
	t_data	*data;

	data = NULL;
	if (argc < 2)
		return (0);
	else if (argc > 2)
		exit_process(data, 0, 100);
	check_map_type_filename(argv[1]);
	data = data_preparation(data, argv[1]);
	data = graphic_preparation(data, data->disp_width, data->disp_height);
	ft_printf("\nnb of items : %d\n", data->nb_items);
	mlx_key_hook(data->win, handle_keyboard_input, data);
	mlx_hook(data->win, 17, 0, cross_close_window, data);
	mlx_loop(data->mlx);
	return (0);
}
