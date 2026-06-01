#ifndef GAMEOBJECTSH
#define GAMEOBJECTSH

#include <allegro5\allegro.h>
#include <allegro5\allegro_primitives.h>

class game_objects
{
public:
	ALLEGRO_EVENT get_mouse_input();
	void draw_objects();
	void draw_octagon();
	void draw_triangle();
	void draw_diamond();
	void draw_rectangle();
	void draw_oval();
	void draw_circle();
	void draw_grid();
	void draw_status();
private:
};

#endif