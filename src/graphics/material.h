#ifndef GQ_MATERIAL_H
#define GQ_MATERIAL_H

// Default material for 3D models that want to be lit

#include "texture.h"
#include "shader.h"

class Material : public Shader {
public:
	Material();
	~Material();

	Texture* diffuse;
	Texture* normal;

private:

};

#endif
