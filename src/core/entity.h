// gqActor : class that represents an object in the map

#ifndef GQ_ENTITY_H
#define GQ_ENTITY_H

#include <SDL3/SDL_events.h>

#include "../math/transform.h"
#include "../graphics/material.h"
#include "../graphics/rendermodel.h"

struct RenderEntity {
	RenderModel*			model;
	Shader*				material;
	// list parameters here?
};

class Entity {
private:
	
	char* name;

	Entity*				parent = nullptr;
	Entity**				children;

	Transform				transform;
	Transform				globalTransform; // used for getting global transform from parent
	
	RenderEntity			renderEntity;

public:
	Entity();
	~Entity();

	void			CalcGlobalTrans();
	void			GetTransform();
	void			SetParent( Entity* );
	void			AddChild( Entity* );
	
	virtual void	Think();
	virtual void	OnInput( SDL_Event& event );
};

#endif
