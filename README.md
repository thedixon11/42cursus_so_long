_This project has been created as part of the 42 curriculum by jvasconc._

# Description

## Goal
The goal of this project is to start being familiar with the graphic environment : window management, event handling, colors, textures, etc.
By creating a basic 2D game, we'll learn some fundamentals about graphic management.

The game is the following one : you, as a player, as to catch all collectibles and go to the exit with lowest movement.

## Restrictions

These are some technical restrictions about the project :

	- using the MiniLibx to interact with graphic & hardware component;
	- the game maps need .ber as extension file;
	- Pressing ESC must close the window and quit the program;
	- Clicking on the cross on the window must close it an quit the program;

About the game restrictions :

	- To move the character, game must use either W,A,S,and D keys, Z,Q,S and D keys or the arrow keys on the keyboard;
	- Player cannot move into walls;
	- For every move, the current number of movments must be displayed;
	- Game has to use a 2D view; 

About the map restrictions :

	- The map had to be constructed with 5 differents elements :
		1) 0 for an empty space;
		2) 1 for a wall;
		3) C for a collectible;
		4) E for a map exit;
		5) P for the player's starting position;

	- The map must have exactly 1 Exit, 1 starting position and at least 1 collectible;
	- The map must be rectangular;
	- The map must be enclosed/surrounded by walls;
	- A valid path (may access from the player's starting position to all collectibles & exit) is mandatory;
	- All the errors have to be exit cleanly and return "Error\n" followed by an explicit error message;

# Instructions

## Installation & utilization
To use the program, you have to :

	1) go to the top directory
	2) open terminal, and use command make, to compile the program
	3) test it !

## How to test it and what are the error cases

To use correctly this program, you have some maps to use it and test it !

If you want to try error cases, maps are in ./maps/error_maps .

Here some command example to test maps:

	./so_long [path_of_the_map]
	./so_long ./maps/error_maps/no_access.ber
	./so_long ./maps/map1.ber

If you play a valid map, you can play the game, when game is finish, the program closes. You may also quit the game
with the cross window or by clicking the ESC key.

# How the code works

## Function name : check_map_type_filename
The very first step of the is to check if the extension name file is valid. The map must have the extension .ber. Also, the choice
is made that hidden files map are considered as non-valid map. If extension file is invalid or it's an hidden file, the program will quit.

## Function name : data_preparation
Second step is to create all the necessary tools (data struct, etc.) and the map non-graphically with an array and the char values 
it's red in the map file. Then, all the controls are done, following the mandatory restrictions. If map is not valid, the program will quit.

## Function name : graphic_preparaion
After creating map, and checking it is valid, third step is to create the graphic environment. For that, we have to :

	- initialize the MLX, it's to begin the interactions with the graphic and hardware components (with mlx_init);
	- check if the current screen is enough big to display the map (mlx_get_screen_size and check_screeen_size);
	- initialize a window with mlx_nex_window;
	- initializing all the images we need with create_img and mlx_file_to_image;

## Setting the movements and keys operations
To set all the commands of the game and the gameplay, three important functions must be used :

	- mlx_key_hook -> to set a bundle of commands with a function as parameter (in this case : handle_keyboard_input);
	- mlx_hook -> to set specific command (in this case, to set the ability to close the window with the cross button);
	- mlx_loop -> to maintain the program alive until game is finished (or closed);


## Specificity about the Exit
The Exit will only appear if you take all the collectibles.

# Resources

	- https://harm-smits.github.io/42docs/libs/minilibx
	- https://medium.com/@ahmadbilla07/understanding-mlx-init-in-minilibx-beginner-friendly-7272b7ac9181
	- https://harm-smits.github.io/42docs/libs/minilibx
	- https://www.cl.cam.ac.uk/~mgk25/ucs/keysymdef.h
	- https://github.com/andreyvdl/MiniLibX_my_docs/blob/main/FUNCOES.md
	- my firends
	- internet
	- AI
