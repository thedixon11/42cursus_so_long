/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   so_long.h                                           :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/10 11:14:17 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/22 20:08:37 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H
# include "../libft/libft.h"
# include "../mlx/mlx.h"
# include <X11/keysym.h>

typedef struct s_img
{
	char	*player;
	char	*wall;
	char	*item;
	char	*exit;
	char	*floor;
}		t_img;

typedef struct s_data
{
	int		x;
	int		y;
	int		graphic_x;
	int		graphic_y;
	int		x_map_size;
	int		y_map_size;
	int		disp_width;
	int		disp_height;
	int		screen_x;
	int		screen_y;
	int		x_player;
	int		y_player;
	int		x_exit;
	int		y_exit;
	int		nb_items;
	int		end_is_accessible;
	int		map_is_valid;
	int		wall_or_exit;
	int		close_cross_window;
	int		move_count;
	int		fd;
	char	*filename;
	char	*line_to_create;
	char	*full_line;
	char	*temp;
	void	*mlx;
	void	*win;
	t_img	*img;
	char	**map;
	char	**dup_map;
}		t_data;

void	end_of_the_game(t_data *data);

//data_preparation
t_data	*data_preparation(t_data *data, char *filename);
t_data	*create_map(t_data *data);
t_data	*create_data(void);
t_data	*size_of_map(t_data *data, char **map);
t_data	*set_init_position(t_data *data, char c);

//graphic_preparation
t_data	*graphic_preparation(t_data *data, int width, int height);
t_data	*create_img(t_data *data);
void	print_map_visual(t_data *data, char **map);

//map_checker
int		only_authorized_values(char **dup_map);
void	check_map(t_data *data, char **map);
void	is_map_square(t_data *data, char **dup_map);
void	is_there_collectibles_exit_player(t_data *data, char **dup_map);
void	is_there_walls(t_data *data, char **dup_map);
void	go_throught_map(char **dup_map, int x, int y);
void	can_we_go_everywhere(t_data *data, char **dup_map);

//handle_keyboard_input
int		handle_keyboard_input(int keysym, t_data *data);
t_data	*arrows_buttons(int keysym, t_data *data);
t_data	*is_it_wall_or_exit(t_data *data, int x, int y);
t_data	*do_the_move(t_data *data, int keysym);

//so_long_utils
void	print_square(t_data *data, char *img, int x, int y);
t_data	*count_collectibles(t_data *data, char **map);
void	print_map_non_graphic(char **map);
void	free_map(char **map);
t_data	*change_position(t_data *data, char c, int x, int y);

//free_and_errors
void	exit_process(t_data *data, int disp_or_not, int code);
void	errors_printer_one(int code);
void	errors_printer_two(int code);
char	*free_ptr(char *ptr);
void	free_graphics(t_data *data);
void	free_data(t_data *data);

# ifndef TILE_X
#  define TILE_X 120
# endif

# ifndef TILE_Y
#  define TILE_Y 120
# endif

#endif
