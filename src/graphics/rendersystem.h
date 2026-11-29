// rendersystem.h | Render system that manages all of rendering

#ifndef GQ_RENDERSYSTEM_H
#define GQ_RENDERSYSTEM_H

#include "../stl/queue.h"

class gqRenderEntity; // just trust me vro

typedef struct gqDrawCommand_s {

	Queue<gqRenderEntity*> bullshit;

} gqDrawCommand_t;

#endif
