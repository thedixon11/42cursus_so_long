/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   handle_keyboard_input.c                             :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/11 11:08:37 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/22 20:17:35 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

t_data	*do_the_move(t_data *data, int keysym)
{
	print_square(data, data->img->floor, data->x, data->y);
	if (keysym == XK_Right)
		data->x++;
	else if (keysym == XK_Left)
		data->x--;
	else if (keysym == XK_Up)
		data->y--;
	else if (keysym == XK_Down)
		data->y++;
	if (data->map[data->y][data->x] == 'C')
	{
		data->nb_items--;
		data->map[data->y][data->x] = '0';
		ft_printf("\nItems to collect : %d\n", data->nb_items);
		if (data->nb_items == 0)
			ft_printf("Now go to the end buddy !!\n\n");
		else
			ft_printf("Keep going !\n\n");
	}
	data->move_count++;
	ft_printf("Hurry up ! You already have %d moves.\n", data->move_count);
	print_square(data, data->img->player, data->x, data->y);
	return (data);
}

t_data	*is_it_wall_or_exit(t_data *data, int x, int y)
{
	if (data->map[y][x] == 'E')
		data->wall_or_exit = 2;
	else if (data->map[y][x] == '1')
		data->wall_or_exit = 1;
	else
		data->wall_or_exit = 0;
	if (data->wall_or_exit == 2 && data->nb_items == 0)
		end_of_the_game(data);
	return (data);
}

t_data	*arrows_buttons(int keysym, t_data *data)
{
	data->x = data->x_player;
	data->y = data->y_player;
	if (keysym == XK_Right)
		data = is_it_wall_or_exit(data, (data->x) + 1, data->y);
	else if (keysym == XK_Left)
		data = is_it_wall_or_exit(data, (data->x) - 1, data->y);
	else if (keysym == XK_Up)
		data = is_it_wall_or_exit(data, data->x, (data->y) - 1);
	else if (keysym == XK_Down)
		data = is_it_wall_or_exit(data, data->x, (data->y) + 1);
	if (data->wall_or_exit < 1)
		data = do_the_move(data, keysym);
	data->x_player = data->x;
	data->y_player = data->y;
	if (data->nb_items == 0)
	{
		data->map[data->y_exit][data->x_exit] = 'E';
		print_square(data, data->img->exit, data->x_exit, data->y_exit);
	}
	return (data);
}

int	handle_keyboard_input(int keysym, t_data *data)
{
	if (keysym == XK_Escape)
	{
		ft_printf("You quit the game. So sad.\n");
		exit_process(data, 1, 0);
	}
	if (keysym == XK_Right || keysym == XK_Left)
		arrows_buttons(keysym, data);
	if (keysym == XK_Up || keysym == XK_Down)
		arrows_buttons(keysym, data);
	return (0);
}
