/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   free_and_errors.c                                   :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/18 10:06:58 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/23 08:23:51 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

char	*free_ptr(char *ptr)
{
	free(ptr);
	ptr = NULL;
	return (ptr);
}

void	errors_printer_two(int code)
{
	if (code == 60)
		ft_putstr_fd("Error\nCode 60 : Il y a une ligne vide, c'est"
			" pas bien Bebou. Recommence stp.\n", 2);
	else if (code == 70)
		ft_putstr_fd("Error\nCode 70 : Le fichier n'est pas valable."
			" Tu te fous de moi chico.\n", 2);
	else if (code == 71)
		ft_putstr_fd("Error\nCode 71 : Ton fichier est vide. C'est la"
			" blague de trop.\n", 2);
	else if (code == 80)
		ft_putstr_fd("Error\nCode 80 : Fichier cache, belette"
			" turbulente. Recommence.\n", 2);
	else if (code == 81)
		ft_putstr_fd("Error\nCode 81 : Extension non valide sang"
			" de la veine. Attention stp.\n", 2);
	else if (code == 90)
		ft_putstr_fd("Error\nCode 90 : Ta map est trop grande"
			" bonhomme. Trop gourmand gate !!\n", 2);
	else if (code == 100)
		ft_putstr_fd("Error\nCode 100 : Met qu'une seule map."
			" Fais un effort stp\n", 2);
}

void	errors_printer_one(int code)
{
	if (code == 10)
		ft_putstr_fd("Error\nCode 10 : Il y a des char invalides cher"
			" Bebou. Recommence stp.\n", 2);
	else if (code == 20)
		ft_putstr_fd("Error\nCode 20 : La map est pas squary cher"
			" Bebou. Recommence stp.\n", 2);
	else if (code == 30)
		ft_putstr_fd("Error\nCode 30 : Tes murs sont pas ok cher"
			" Bebou. Recommence stp.\n", 2);
	else if (code == 40)
		ft_putstr_fd("Error\nCode 40 : Y a pas assez de collectibles"
			" cher Bebou. Recommence stp.\n", 2);
	else if (code == 41)
		ft_putstr_fd("Error\nCode 41 : Il doit y avoir exactement un"
			" seul exit cher Bebou. Recommence stp.\n", 2);
	else if (code == 42)
		ft_putstr_fd("Error\nCode 42 : Il doit y avoir exactement un"
			" seul player cher Bebou. Recommence stp.\n", 2);
	else if (code == 50)
		ft_putstr_fd("Error\nCode 50 : Je ne peux pas aller chercher"
			" tout les collecibles"
			" et aller a l'exit cher Bebou. Recommence stp.\n", 2);
}

void	free_graphics(t_data *data)
{
	if (data->win != NULL)
		mlx_destroy_window(data->mlx, data->win);
	if (data->img->player != NULL)
		mlx_destroy_image(data->mlx, data->img->player);
	if (data->img->wall != NULL)
		mlx_destroy_image(data->mlx, data->img->wall);
	if (data->img->item != NULL)
		mlx_destroy_image(data->mlx, data->img->item);
	if (data->img->exit != NULL)
		mlx_destroy_image(data->mlx, data->img->exit);
	if (data->img->floor != NULL)
		mlx_destroy_image(data->mlx, data->img->floor);
	if (data->mlx != NULL)
	{
		mlx_destroy_display(data->mlx);
		free(data->mlx);
	}
}

void	free_data(t_data *data)
{
	if (data->dup_map != NULL)
		free_map(data->dup_map);
	if (data->map != NULL)
		free_map(data->map);
	if (data->img != NULL)
		free(data->img);
	free(data);
}
