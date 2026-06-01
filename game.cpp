#include "game.h"

game::game() {
	pattern = NULL;
	guess = NULL;
	grid = new game_objects[5][5];
}

bool game::already_played() {
	
}
game_objects game::get_shape(int x, int y) {
	return grid[x][y];
}
void game::set_shape(int x, int y, game_objects shape) {
	grid[x][y] = shape;
}
bool game::compare() {
	if (first_object == second_object) {
		return true;
	}
	return false;
}
void game::reset() {

}
void game::random_create() {

}