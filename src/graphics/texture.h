#ifndef GQ_TEXTURE_H
#define GQ_TEXTURE_H

#include "../core/types.h"
#include "../core/resource.h"

class Texture : public Resource {

private:
	uint32_t	width, height;
	void*		data;
};

#endif
