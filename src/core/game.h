// gqGame : Represents the state of the game

#ifndef GQ_GAME_H
#define GQ_GAME_H

#include "entity.h"
#include "resource.h"

class Game {
private:
	Resource*		resourcePool;

public:
	Entity*		entities;

	Game();
	~Game();
};

extern Game*		gameLocal; // dont forget to define this later

#endif
