#ifndef GAMEH
#define GAMEH

#include<string>
#include<allegro5\allegro_primitives.h>
using namespace std;

class game
{
public:
	bool already_played();
	game_objects get_shape();
	void set_shape();
	bool compare();
	void reset();
	ALLEGRO_BITMAP random_create();
private:
	game_objects pattern;
	game_objects guess;
	game_objects grid[5][5];
};

#endif