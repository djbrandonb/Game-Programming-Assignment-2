#include "game_objects.h"

game_objects::game_objects()
{

}

ALLEGRO_EVENT game_objects::get_mouse_input() {
	game g;
	if {

	}
	else if {
		if (compare == true) {
			reset();

		}
		else {
			al_destroy_display(display);
		}
	}
}
void game_objects::draw_objects() {

}
void game_objects::draw_octagon() {
	al_draw_filled_rectangle(x - 40, y - 16.5685425, x + 40, y + 16.5685425, al_map_rgb(255, 255, 0));
	al_draw_filled_rectangle(x - 16.5685425, y - 40, x + 16.5685425, y + 40, al_map_rgb(255, 255, 0));
	al_draw_filled_triangle(x - 40, y - 16.5685425, x - 16.5685425, y - 16.5685425, x - 16.5685425, y - 40, al_map_rgb(255, 255, 0));
	al_draw_filled_triangle(x + 40, y - 16.5685425, x + 16.5685425, y - 16.5685425, x + 16.5685425, y - 40, al_map_rgb(255, 255, 0));
	al_draw_filled_triangle(x - 40, y + 16.5685425, x - 16.5685425, y + 16.5685425, x - 16.5685425, y + 40, al_map_rgb(255, 255, 0));
	al_draw_filled_triangle(x + 40, y + 16.5685425, x + 16.5685425, y + 16.5685425, x + 16.5685425, y + 40, al_map_rgb(255, 255, 0));
}
void game_objects::draw_triangle() {
	al_draw_filled_triangle(x, y - 40, x - 46.188, y + 40, x + 46.188, y + 40, al_map_rgb(255, 0, 0));
}
void game_objects::draw_diamond() {
	al_draw_filled_triangle(x, y - 40, x - 23.094, y, x + 23.094, y, al_map_rgb(255, 0, 255));
	al_draw_filled_triangle(x, y + 40, x - 23.094, y, x + 23.094, y, al_map_rgb(255, 0, 255));
}
void game_objects::draw_rectangle() {
	al_draw_filled_rectangle(x - 52, y - 40, x + 52, y + 40, al_map_rgb(0,0,255));
}
void game_objects::draw_oval() {
	al_draw_filled_ellipse(x, y, 52, 40, al_map_rgb(0,255,255))
}
void game_objects::draw_circle() {
	al_draw_filled_circle(x, y, 40, al_map_rgb(0,255,0));
}
void game_objects::draw_grid() {
	al_draw_line(0,100,625,100, al_map_rgb(255, 255, 255), 2);
	al_draw_line(0,200,625,200, al_map_rgb(255, 255, 255), 2);
	al_draw_line(0,300,625,300, al_map_rgb(255, 255, 255), 2);
	al_draw_line(0,400,625,400, al_map_rgb(255, 255, 255), 2);
	al_draw_line(0,500,625,500, al_map_rgb(255, 255, 255), 2);
	al_draw_line(125,0,125,500, al_map_rgb(255, 255, 255), 2);
	al_draw_line(250,0,250,500, al_map_rgb(255, 255, 255), 2);
	al_draw_line(375,0,375,500, al_map_rgb(255, 255, 255), 2);
	al_draw_line(500,0,500,500, al_map_rgb(255, 255, 255), 2);
	al_draw_line(625,0,625,500, al_map_rgb(255, 255, 255), 2);
}
void game_objects::draw_status() {
	al_draw_filled_rectangle(510, 410, 615, 490, al_map_rgb(0, 255, 0));
}